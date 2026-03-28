#include <iostream>

using namespace std;

int main(int argc, char ** argv) {
    string name;
    cout << "Silahkan inputkan nama Anda: ";
    getline(cin, name);
    cout << "Hello " << name;

    return 0;
}