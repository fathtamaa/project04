#include <iostream>
#include <string>
using namespace std;

int main() {
	string text, reversed = "";

	cout << "input: ";
	cin >> text;

	for (int i = text.length() - 1; i >= 0; i--) {
		reversed += text[i];
	}
	 
	if (text == reversed)
		cout << "\"" << text << "\" is palindrome" << endl;
	else
		cout << "\"" << text << "\" is not palindrome " << endl;
	
	return 0;
}