#include <iostream>
using namespace std;

int main() {
    string text;
    int shift;
    cout << "Enter text: ";
    cin >> text;
    cout << "Enter shift: ";
    cin >> shift;

    for (char &c : text)
        c = (isalpha(c)) ? ((c - 'a' + shift) % 26 + 'a') : c;

    cout << "Encrypted: " << text << endl;
    return 0;
}
