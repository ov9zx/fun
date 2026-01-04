#include <iostream>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    const int x = 10;
    const int y = 10;
    char board[x][y];

    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            board[i][j] = '#';
        }
    }

   
    for (int i = 0; i < 5; i++) {
        int bombRow = rand() % x;
        int bombCol = rand() % y;
        board[bombRow][bombCol] = '*';
    }

    
    for (int i = 0; i < x; i++) {
        for (int j = 0; j < y; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl; 
    }

    return 0;
}
