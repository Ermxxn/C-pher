#include <iostream>
#include <string>

using namespace std;

// Function to encrypt texts using Caesar Cipher
string encrypt(string text, int shift) {
    string result = "";

    // Loop through each character in the text
    for (int i = 0; i < text.length(); i++) {
        // Encrypt Uppercase letters
        if (isupper(text[i])) {
            result += char(int(text[i] + shift - 65) % 26 + 65);
        }
        // Encrypt Lowercase letters
        else if (islower(text[i])) {
            result += char(int(text[i] + shift - 97) % 26 + 97);
        }
        // Leave special characters (spaces, numbers) unchanged 
        else {
            result += text[i];
        }
    }
    return result;
}

// Function to decrypt text
string decrypt(string text, int shift) {
    return encrypt(text, 26 - (shift % 26)); 
}

int main() {
    string text;
    int shift;
    int choice;
    char runAgain; 

    // This do-while loop makes sure the program runs at least once
    do {
        cout << "\n=== Caesar Cipher Tool ===" << endl;
        cout << "1. Encrypt Message" << endl;
        cout << "2. Decrypt Message" << endl;
        cout << "======@ermaan.singh=======" << endl;
        cout <<endl<< "Enter choice: ";
        cin >> choice;

        // this clears the input buffer to allow string input next
        cin.ignore(); 

        cout << "Enter message: ";
        getline(cin, text);

        cout << "Enter shift key amount (example : 3) : ";
        cin >> shift;

        if (choice == 1) {
            cout << "\nEncrypted Text: " << encrypt(text, shift) << endl;
        } else if (choice == 2) {
            cout << "\nDecrypted Text: " << decrypt(text, shift) << endl;
        } else {
            cout << "Invalid choice." << endl;
        }

        // Asking user to continue ornot
        cout << "\nDo you wish to continue to encrypt or decrypt any data? (y/n): ";
        cin >> runAgain;

    // The loop continues if the user types 'y' or 'Y'
    } while (runAgain == 'y' || runAgain == 'Y');

    // if the user chooses 'n' or any other key, the program ends
    cout << "\nThanks for using C-pher , built by ermaan.singh" << endl;

    return 0;
}