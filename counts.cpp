#include <iostream>
#include <string>
using namespace std;


int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);


    int count = 0;
    for (char c : text) {
        if (c != ' ') count++; // skip spaces
    }


    cout << "Character count: " << count << endl;
    return 0;
}
