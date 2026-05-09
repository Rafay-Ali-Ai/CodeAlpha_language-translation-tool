#include <iostream>
#include <map>
#include <string>
#include <algorithm>
#include <windows.h>

using namespace std;

string toLower(string text) {
    transform(text.begin(), text.end(), text.begin(), ::tolower);
    return text;
}

map<string, string> en_to_ur = {
    {"hello", "assalam o alaikum"},
    {"how are you", "aap kaise hain"},
    {"good morning", "subah bakhair"},
    {"thank you", "shukriya"},
    {"bye", "alvida"}
};

int main() {

    // UTF-8 support
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice;
    string text;

    cout << "===== Simple Translator =====\n";
    cout << "1. English to Urdu\n";
    cout << "2. Exit\n";
    cout << "Enter choice: ";

    cin >> choice;
    cin.ignore();

    if (choice == 1) {

        cout << "Enter English text: ";
        getline(cin, text);

        text = toLower(text);

        if (en_to_ur.find(text) != en_to_ur.end()) {
            cout << "Translated: " << en_to_ur[text] << endl;
        }
        else {
            cout << "Translation not found.\n";
        }
    }

    return 0;
}