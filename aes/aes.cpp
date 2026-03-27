
#include <iostream>
#include <string>

using namespace std;

string encrypt(string text, string key) {
    string result = "";
    int keyLen = key.length();

    for (int i = 0, j = 0; i < text.length(); i++) {
        char c = text[i];

        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            int shift = tolower(key[j % keyLen]) - 'a';

            result += (c - base + shift) % 26 + base;
            j++;
        }
        else {
            result += c;
        }
    }
    return result;
}

string decrypt(string text, string key) {
    string result = "";
    int keyLen = key.length();

    for (int i = 0, j = 0; i < text.length(); i++) {
        char c = text[i];

        if (isalpha(c)) {
            char base = isupper(c) ? 'A' : 'a';
            int shift = tolower(key[j % keyLen]) - 'a';

            result += (c - base - shift + 26) % 26 + base;
            j++;
        }
        else {
            result += c;
        }
    }
    return result;
}

int main() {
    string text, key;

    cout << "Enter text: ";
    getline(cin, text);

    cout << "Enter key: ";
    cin >> key;

    string enc = encrypt(text, key);
    cout << "Encrypted: " << enc << endl;

    string dec = decrypt(enc, key);
    cout << "Decrypted: " << dec << endl;

    return 0;
}
