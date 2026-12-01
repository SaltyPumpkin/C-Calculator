#include <iostream>
#include <array>
#include <algorithm>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    string name;
    int customerID;
    double balance;
    // Collect customer name
    cout << "Enter customer name: ";
    getline(cin, name);
    
    // Collect and validate customer ID
    cout << "Enter customer ID (1000-9999): ";
    while (!(cin >> customerID) || customerID < 1000 || customerID > 9999) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a customer ID between 1000 and 9999: ";
    }
    // Collect and validate balance
    cout << "Enter account balance: $";
    while (!(cin >> balance) || balance < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. Please enter a positive balance: $";
    }
    // Display formatted output
    cout << setfill('=') << setw(40) << "" << endl;
    cout << setfill(' ') << "CUSTOMER INFORMATION" << endl;
    cout << setfill('=') << setw(40) << "" << endl;
    cout << setfill(' ') << left;
    cout << setw(15) << "Name:" << name << endl;
    cout << setw(15) << "Customer ID:" << customerID << endl;
    cout << setw(15) << "Balance:" << fixed << setprecision(2) << "$" << balance << endl;
    return 0;
}