# CipherQuest

A small terminal puzzle adventure written in C++17.

## Features
- Three rounds of code-breaking puzzles.
- Caesar cipher and logic challenges.
- Health, score, hints, and replay loop.
- No external libraries required.

## Build
### Windows (MinGW g++)
```bash
g++ -std=c++17 -O2 -Wall -Wextra src/main.cpp -o cipherquest.exe
cipherquest.exe
```

### Linux/macOS
```bash
g++ -std=c++17 -O2 -Wall -Wextra src/main.cpp -o cipherquest
./cipherquest
```

## License
MIT
