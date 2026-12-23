#include <iostream>
 #include <string>

using namespace std;

bool runDFA(string str) {
 char state = 'A';

 cout << "\nTransitions:\n" << state;

 for (char ch : str) {
 if (ch != 'a' && ch != 'b') {
 cout << "\nInvalid character '" << ch << "'!\n";
 return false;
 }

 switch (state) {
 case 'A': state = (ch == 'a') ? 'Z' : 'B'; break;
 case 'B': state = (ch == 'a') ? 'C' : 'Z'; break;
 case 'C': state = (ch == 'a') ? 'D' : 'E'; break;
 case 'D': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'E': state = (ch == 'a') ? 'H' : 'I'; break;
 case 'F': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'G': state = (ch == 'a') ? 'J' : 'K'; break;
 case 'H': state = (ch == 'a') ? 'L' : 'M'; break;
 case 'I': state = (ch == 'a') ? 'D' : 'I'; break;
 case 'J': state = (ch == 'a') ? 'N' : 'O'; break;
 case 'K': state = (ch == 'a') ? 'P' : 'K'; break;
 case 'L': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'M': state = (ch == 'a') ? 'Q' : 'R'; break;
 case 'N': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'O': state = (ch == 'a') ? 'S' : 'G'; break;
 case 'P': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'Q': state = (ch == 'a') ? 'T' : 'U'; break;
 case 'R': state = (ch == 'a') ? 'V' : 'R'; break;
 case 'S': state = (ch == 'a') ? 'N' : 'O'; break;
 case 'T': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'U': state = (ch == 'a') ? 'W' : 'X'; break;
 case 'V': state = (ch == 'a') ? 'F' : 'G'; break;
 case 'W': state = (ch == 'a') ? 'T' : 'U'; break;
 case 'X': state = (ch == 'a') ? 'Y' : 'R'; break;
 case 'Y': state = (ch == 'a') ? 'N' : 'O'; break;
 case 'Z': state = 'Z'; break;
 }

 if (state == 'Z') {
 cout << " --(" << ch << ")--> Dead";
 } else {
 cout << " --(" << ch << ")--> " << state;
 }
 }

 cout << "\n\nFinal State: " << (state == 'Z' ? "Dead" : string(1, state)) << endl;

 string finalStates = "DFHJLNOPQSTUVWY";
 return finalStates.find(state) != string::npos;
 }

int main() {
 string input;
 cout << "Enter a string over {a, b}: ";
 cin >> input;

 if (runDFA(input)) {
 cout << "Result: ACCEPTED" << endl;
 } else {
 cout << "Result: REJECTED" << endl;
 }

 return 0;
 }
