#include <iostream>
#include <string>
using namespace std;

bool containsX(const string& str) {
    bool foundX = false;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == 'X') {
            foundX = true;
        }
    }

    return foundX;
}

bool containsXFast(const string& str) {
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == 'X') {
            return true;
        }
    }

    return false;
}

int main() {
    cout << boolalpha;

    cout << containsX("ABCDE") << endl;
    cout << containsX("ABCXDE") << endl;

    cout << containsXFast("ABCDE") << endl;
    cout << containsXFast("ABCXDE") << endl;

    return 0;
}
