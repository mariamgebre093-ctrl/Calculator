#include <iostream>
using namespace std;

int main() {
    int pin = 1234;       // predefined PIN
    int enteredPin;
    double balance = 1000;  // initial balance
    int choice;
    double amount;

    cout << "===== Welcome to Simple ATM =====" << endl;
    cout << "Enter your PIN: ";
    cin >> enteredPin;

    if (enteredPin == pin) {for(int i=1;i<=4;)//i indicates number of choic
    {
        cout << "\nATM Menu:" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Withdraw Money" << endl;
        cout << "3. Deposit Money" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Your current balance: $" << balance << endl;
                break;
            case 2:
                cout << "Enter amount to withdraw: $";
                cin >> amount;
                if (amount > balance) {
                    cout << "Insufficient balance!" << endl;
                } else {
                    balance -= amount;
                    cout << "Please collect your cash." << endl;
                    cout << "New balance: $" << balance << endl;
                }
                break;
            case 3:
                cout << "Enter amount to deposit: $";
                cin >> amount;
                balance += amount;
                cout << "Deposit successful!" << endl;
                cout << "New balance: $" << balance << endl;
                break;
            case 4:
                cout << "Thank you for using ATM. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;}}}else{
                cout << "incorect pin  plesae tray agan" << endl;}

    return 0;
}