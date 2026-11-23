#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char pin[]= "1234";
    char userpin[5];
        do {
            cout<< "Enter Your Password : ";
                cin >> userpin;

                if (strcmp(userpin, pin) == 0) {
                    cout << "Correct Password\n Welcome to the System\n";
                } else {
                    cout << "Incorrect Password\n Try Again!\n";
                }
            } while (strcmp(userpin, pin) != 0);
    return 0;
}
