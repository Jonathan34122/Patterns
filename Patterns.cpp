// Write a program that uses a loop to display Pattern A below, followed by another loop that displays Pattern B.


#include <iostream>

using namespace std;

int main(){

  string Pattern = "+";

  // PATTERN A

  for (int i = 1; i <= 10; i++) { // row
    for (int j = 1; j <= i; j++) { // column

      cout << Pattern;

    }

    cout << endl;

  }

  cout << endl;

  // PATTERN B

  for (int i = 10; i >= 1; i--) { // row
    for (int j = 1; j <= i; j++) { // column

      cout << Pattern;

    }

    cout << endl;

  }



}