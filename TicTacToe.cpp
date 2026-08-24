#include <iostream>
using namespace std;

void displayBoard(char board[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2)
                cout << " | ";
        }
        cout << "\n";
        if (i < 2)
            cout << "---|---|---\n";
    }
    cout << "\n";
}

bool checkWin(char board[3][3], char player) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

int main() {
    char again;

    do {
        char board[3][3] = {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };

        char player = 'X';
        int choice;
        bool win = false;

        cout << "=====================\n";
        cout << "    TIC TAC TOE\n";
        cout << "=====================\n";

        for (int turn = 0; turn < 9; turn++) {
            displayBoard(board);

            cout << "Player " << player << ", enter position (1-9): ";
            cin >> choice;

            if (choice < 1 || choice > 9) {
                cout << "Invalid position!\n";
                turn--;
                continue;
            }

            int row = (choice - 1) / 3;
            int col = (choice - 1) % 3;

            if (board[row][col] == 'X' ||
                board[row][col] == 'O') {
                cout << "Position already taken!\n";
                turn--;
                continue;
            }

            board[row][col] = player;

            if (checkWin(board, player)) {
                displayBoard(board);
                cout << "Player " << player << " wins!\n";
                win = true;
                break;
            }

            if (player == 'X')
                player = 'O';
            else
                player = 'X';
        }

        if (!win) {
            displayBoard(board);
            cout << "It's a draw!\n";
        }

        cout << "Do you want to play again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "Thanks for playing!\n";

    return 0;
}