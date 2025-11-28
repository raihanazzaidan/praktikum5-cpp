#include <iostream>
#include <string>
#include <cctype>

using namespace std;

bool palindrome(const string& str, int start, int end) {
    if (start >= end) {
        return true;
    }
    if (tolower(str[start]) != tolower(str[end])) {
        return false;
    }
    return palindrome(str, start + 1, end - 1);
}

int main() {
    string frasa;
    cout << "Ketikkan sebuah frasa: ";
    cin >> frasa;

    string output = ""; 
    for (char karakter : frasa) {
        output += tolower(karakter);
    }
    bool hasil = palindrome(output, 0, output.length() - 1);
    if (hasil) {
        cout << output << " adalah palindrome." << endl;
    } else {
        cout << output << " bukan palindrome." << endl;
    }

    return 0;
}