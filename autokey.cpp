#include<iostream>
#include<string>
using namespace std;

string encryption(string plainText, string key) {

	string result = "";
	int k;
	for (int i = 0; i < plainText.length(); i++) {
		int p = plainText[i] - 'A';
		if (i < key.length()) {
			k = key[i] - 'A';
		}
		else {
			k = plainText[i - key.length()] - 'A';
		}
		result += char((p + k) % 26 + 'A');
	}
	return result;
}
string decryption(string cipherText, string key) {
	string result = "";
	int k;
	for (int i = 0;i < cipherText.length(); i++) {

		int c = cipherText[i] - 'A';
		if (i < key.length()) {
			k = key[i % key.length()] - 'A';

		}
		else {
			k = result[i - key.length()] - 'A';
		}
		result += char((c - k + 26) % 26 + 'A');
	}


	return result;
}


int main() {

	string key;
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
		flag = true;
		cout << "ENTER KEY IN CAPITAL ALPHABETS(NO SPECIAL CHARACTER, NO SPACES): ";
		cin >> key;
		for (char ch : key) {
			if (ch < 'A' || ch>'Z') {
				flag = false;
			}
		}
		if (flag == false) {
			cout << "KEY COULD NOT HAVE ANY SPACE, ANY SPECIAL CHARACTER, ANY LOW CASE ALPHABETS" << endl;
		}

	} while (flag == false);

	string cipher = encryption(plainText, key);
	cout << "CIPHER TEXT IS: " << cipher << endl;

	string original = decryption(cipher, key);
	cout << "DECRYPTED TEXT IS: " << original;


	return 0;
}