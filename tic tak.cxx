
#include <iostream>
using namespace std;

void displayBoard(char board[3][3])
{
    cout << "\n";

    for (int i = 0; i < 3; i++)
    {
        cout << " ";

        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << endl;

        if (i < 2)
            cout << "---+---+---" << endl;
    }

    cout << endl;
}

bool checkWin(char board[3][3], char player)
{
    for (int i = 0; i < 3; i++)
    {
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

int main()
{
    char playAgain;

    do
    {
        char board[3][3] = {
            {'1', '2', '3'},
            {'4', '5', '6'},
            {'7', '8', '9'}
        };

        char player = 'X';
        int moves = 0;
        bool gameOver = false;

        cout << "\n===== TIC TAC TOE GAME =====";
        cout << "\nPlayer 1: X";
        cout << "\nPlayer 2: O";

        while (!gameOver)
        {
            displayBoard(board);

            char choice;

            cout << "Player " << player;
            cout << ", enter position (1-9): ";
            cin >> choice;

            if (choice < '1' || choice > '9')
            {
                cout << "\nInvalid Position! Try Again.\n";
                continue;
            }

            int row = (choice - '1') / 3;
            int col = (choice - '1') % 3;

            if (board[row][col] == 'X' ||
                board[row][col] == 'O')
            {
                cout << "\nPosition Already Taken! Try Again.\n";
                continue;
            }

            board[row][col] = player;
            moves++;

            if (checkWin(board, player))
            {
                displayBoard(board);
                cout << "\nPlayer " << player << " Wins!";
                gameOver = true;
            }
            else if (moves == 9)
            {
                displayBoard(board);
                cout << "\nGame Draw!";
                gameOver = true;
            }
            else
            {
                if (player == 'X')
                    player = 'O';
                else
                    player = 'X';
            }
        }

        cout << "\nDo You Want to Play Again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nThank You for Playing!";

    return 0;
}
