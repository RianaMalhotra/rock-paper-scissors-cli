# Rock Paper Scissors CLI

A small terminal-based Rock Paper Scissors game written in C++. Play against a computer that randomly chooses its move, and keep track of wins, losses, and ties over multiple rounds.

## Features

- Rock, Paper, or Scissors against a randomized computer opponent
- Running score for the current session
- Input validation for invalid numbers and non-numeric input
- Play as many rounds as you want; enter **0** to quit
- No third-party libraries needed

## Build and run

Requires a C++11-compatible compiler such as g++.

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp -o rps
./rps
```

On Windows with MinGW, run `rps.exe` (or `.\\rps.exe` in PowerShell).

## Example

```text
=== ROCK PAPER SCISSORS ===

1. Rock
2. Paper
3. Scissors
0. Quit
Enter your choice: 1
You chose: Rock
Computer chose: Scissors
You win!
Score: 1 wins | 0 losses | 0 ties
```

The computer's choice is random, so your output will vary.

## Rules

- Rock beats Scissors
- Scissors beats Paper
- Paper beats Rock
- Matching moves are a tie

## Automated check

A GitHub Actions workflow compiles the game and runs a short scripted input check on each push and pull request. The smoke test verifies invalid-input handling and a clean exit. It does not assert a specific randomly generated computer move.
