// Task 4: integer overflow
#include <iostream>
using namespace std;

int main() {
    int big = 2147483647;   // largest value an int can store
    int result = big + 1;

    cout << "Largest int   = " << big << endl;
    cout << "Largest + 1   = " << result << endl;
    return 0;
}

