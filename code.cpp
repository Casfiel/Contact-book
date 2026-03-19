#include <iostream>
#include <string>
using namespace std;
struct contact {
    string name;
    string phone;
};

int main(){
    contact contacts[5];
    for (int i = 0; i < 5; i++) {
        cout << "Enter your name: ";
        getline(cin, contacts[i].name);
        cout << "Enter your phone no: ";
        cin >> contacts[i].phone;
        cin.ignore();
    }
    for (int i = 0; i < 5; i++) {
        cout << contacts[i].name << " ";
        cout << contacts[i].phone << endl;
    }

    string search;
    cout << "Search: ";
    getline(cin, search);

    bool found = false;
    for (int i = 0; i < 5; i++) {
        if (contacts[i].name == search) {
        cout << "Phone: " << contacts[i].phone << endl;
        found = true;
    }
    }
   if (!found) cout << "Not found" << endl;
}