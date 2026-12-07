#include <iostream>
#include <limits>
#include <random>
#include <string>

enum class Move { Rock = 0, Paper = 1, Scissors = 2 };

const char* move_name(Move move) {
    switch (move) {
        case Move::Rock: return "Rock";
        case Move::Paper: return "Paper";
        case Move::Scissors: return "Scissors";
    }
    return "Unknown";
}

// Returns 1 for a player win, -1 for a loss, and 0 for a tie.
int round_result(Move player, Move computer) {
    const int difference =
        (static_cast<int>(player) - static_cast<int>(computer) + 3) % 3;
    if (difference == 0) return 0;
    return difference == 1 ? 1 : -1;
}

int main() {
    std::mt19937 generator(std::random_device{}());
    std::uniform_int_distribution<int> computer_choice(0, 2);

    int wins = 0;
    int losses = 0;
    int ties = 0;

    std::cout << "=== ROCK PAPER SCISSORS ===\n";

    while (true) {
        std::cout << "\n1. Rock\n2. Paper\n3. Scissors\n0. Quit\n"
                  << "Enter your choice: ";

        int selection;
        if (!(std::cin >> selection)) {
            if (std::cin.eof()) break;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a number from 0 to 3.\n";
            continue;
        }

        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (selection == 0) break;
        if (selection < 1 || selection > 3) {
            std::cout << "Invalid choice. Try again.\n";
            continue;
        }

        const Move player = static_cast<Move>(selection - 1);
        const Move computer = static_cast<Move>(computer_choice(generator));
        const int result = round_result(player, computer);

        std::cout << "You chose: " << move_name(player) << '\n';
        std::cout << "Computer chose: " << move_name(computer) << '\n';

        if (result == 1) {
            ++wins;
            std::cout << "You win!\n";
        } else if (result == -1) {
            ++losses;
            std::cout << "Computer wins!\n";
        } else {
            ++ties;
            std::cout << "It's a tie!\n";
        }

        std::cout << "Score: " << wins << " wins | "
                  << losses << " losses | " << ties << " ties\n";
    }

    std::cout << "\nFinal score: " << wins << " wins | "
              << losses << " losses | " << ties << " ties\n";
    std::cout << "Thanks for playing!\n";
    return 0;
}
