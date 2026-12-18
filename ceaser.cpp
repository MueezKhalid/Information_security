#include<iostream>
#include<string>
using namespace std;

string encryption(string plainText, int key) {

	string result = "";
	for (char ch : plainText) {
		
		result += (ch - 'A' + key % 26 + 26) % 26 + 'A';
	}
	return result;
}
string decryption(string cipherText, int key) {
	return encryption(cipherText, -key);
}


int main() {

	int key;
	string plainText = "";
	bool flag = true;

	do {
		flag = true;
		cout << "ENTER PLAIN TEXT WITHOUT SPACE, SPECIAL CHARACTER, ONLY ALPHABETS IN CAPITAL: ";
		cin >> plainText;

		for (char ch : plainText) {
			if (ch < 'A' || ch>'Z') {
				flag = false;
			}
		}
		if (flag == false) {
			cout << "PLEASE ENTER ALLPHABETS ONLY" << endl;
		}
	} while (flag == false);

	do {
		cout << "ENTER KEY IN POSITIVE: ";
		cin >> key;
		if (key <= 0) {
			cout << "KEY SHOULD BE GREATER THAN ZERO" << endl;
		}

	} while (key <= 0);

	string cipher = encryption(plainText, key);
	cout << "CIPHER TEXT IS: " << cipher << endl;

	string original = decryption(cipher, key);
	cout << "DECRYPTED TEXT IS: " << original;

	
	return 0;
}