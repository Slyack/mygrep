#include <iostream>
#include <string>

using namespace std;


int findSubstring(const string& text, const string& search) {
	
	// if search length is longer than text then false
	if (search.length() > text.length()) {
		return -1;
	}

	// loop for substring
	for (int i = 0; i <= text.length() - search.length(); i++) {

		bool match = true; // matched by default

		// inner loop for looking for the substring from the given position
		for (int j = 0; j < search.length(); j++) {

			if (text[i + j] != search[j]) {
				match = false;
				break;
			}
		}

		// if search found from text return starting index
		if (match) {
			return i;
		}
	}

	// if no match false
	return -1;
}


int main() {
	string text; // Text that the user inputs
	string search; // Text that the user searchs for from text

	// Ask user to input text and search

	cout << "Give a string from which to search for: ";
	getline(cin, text);
	
	cout << "Give search string: ";
	getline(cin, search);

	// find search substrings position in text
	int position = findSubstring(text, search);

	// print from where the search substring was found if found, otherwise tell it wasnt found
	if (position != -1) {
		cout << "\"" << search << "\"" << " found in \"" << text << "\"" << " in position " << position;
	}
	else{
		cout << "\"" << search << "\"" << " not found in \"" << text << "\"";
	}

	return 0;
}