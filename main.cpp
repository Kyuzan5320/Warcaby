#include <iostream>
using namespace std;

const int SIZE = 8;
char plansza[SIZE][SIZE];

void utworzPlansza() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            plansza[i][j] = '.';
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < SIZE; j++) {
            if ((i + j) % 2 == 1)
                plansza[i][j] = 'b'; //bia³e
        }
    }

    for (int i = 5; i < 8; i++) {
        for (int j = 0; j < SIZE; j++) {
            if ((i + j) % 2 == 1)
                plansza[i][j] = 'w'; //czarne
        }
    }
}

void pokazPlansza() {
    cout << "  0 1 2 3 4 5 6 7\n";
    for (int i = 0; i < SIZE; i++) {
        cout << i << " ";
        for (int j = 0; j < SIZE; j++) {
            cout << plansza[i][j] << " ";
        }
        cout << endl;
    }
}

bool ruch(int x1, int y1, int x2, int y2, char gracz) {
    if (plansza[x1][y1] != gracz) return false;
    if (plansza[x2][y2] != '.') return false;

    int dx = x2 - x1;
    int dy = y2 - y1;

    if (gracz == 'w' && dx == -1 && abs(dy) == 1) {
        plansza[x2][y2] = 'w';
        plansza[x1][y1] = '.';
        return true;
    }

    if (gracz == 'b' && dx == 1 && abs(dy) == 1) {
        plansza[x2][y2] = 'b';
        plansza[x1][y1] = '.';
        return true;
    }

    return false;
}

int main() {
    utworzPlansza();
    char gracz = 'w';

    while (true) {
        pokazPlansza();
        cout << endl;
        cout << "Gracz > " << gracz << " < ruch (x1 y1 x2 y2): ";

        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;

        if (ruch(x1, y1, x2, y2, gracz)) {
            gracz = (gracz == 'w') ? 'b' : 'w';
        } else {
            cout << "Nieprawidlowy ruch!\n";
        }
    }

    return 0;
}
