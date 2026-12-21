#include <algorithm>
#include <cctype>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

struct Puzzle {
    std::string title;
    std::string question;
    std::string answer;
    std::string hint;
};

std::string normalize(std::string value) {
    value.erase(std::remove_if(value.begin(), value.end(),
        [](unsigned char c) { return std::isspace(c); }), value.end());
    std::transform(value.begin(), value.end(), value.begin(),
        [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return value;
}

int main() {
    const std::vector<Puzzle> puzzles = {
        {"The Shift", "Decode this Caesar cipher (shift +3): khoor", "hello",
         "Move each letter 3 places backward in the alphabet."},
        {"The Number Lock", "What number comes next? 2, 6, 12, 20, 30, ...", "42",
         "The gaps are 4, 6, 8, 10. The next gap is 12."},
        {"The Final Key", "I have keys but no locks, space but no room. What am I?", "keyboard",
         "You use it to type on a computer."}
    };

    std::cout << "====================================\n";
    std::cout << "          C I P H E R Q U E S T\n";
    std::cout << "       Terminal Puzzle Adventure\n";
    std::cout << "====================================\n";
    std::cout << "Solve all 3 puzzles. You have 3 hearts.\n\n";

    int health = 3;
    int score = 0;
    for (std::size_t i = 0; i < puzzles.size() && health > 0; ++i) {
        const auto& p = puzzles[i];
        std::cout << "\n[" << i + 1 << "/" << puzzles.size() << "] " << p.title << "\n";
        std::cout << p.question << "\n";
        bool solved = false;
        while (!solved && health > 0) {
            std::cout << "Answer (or type hint): ";
            std::string input;
            if (!std::getline(std::cin, input)) return 0;
            if (normalize(input) == "hint") {
                std::cout << "Hint: " << p.hint << "\n";
                continue;
            }
            if (normalize(input) == normalize(p.answer)) {
                std::cout << "Correct! +100 points.\n";
                score += 100;
                solved = true;
            } else {
                --health;
                std::cout << "Not quite. Hearts left: " << health << "\n";
            }
        }
    }

    std::cout << "\n====================================\n";
    if (health > 0) std::cout << "MISSION COMPLETE! You cracked every code.\n";
    else std::cout << "GAME OVER. The final mystery remains unsolved.\n";
    std::cout << "Final score: " << score << "\n";
    std::cout << "Thanks for playing CipherQuest!\n";
    return 0;
}
