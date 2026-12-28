#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    cout << "Press Enter 3 times to reveal your future.\n";

    string press;
    for (int i = 0; i < 3; i++) {
        getline(cin, press);
    }

    string grades[9] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    int r = rand() % 9;

    cout << "You will get " << grades[r] << " in this 261102.\n";
    return 0;
}