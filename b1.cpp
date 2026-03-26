#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    string accountNumber;
    double balance;
public:
    BankAccount(string acc, double bal = 0) : accountNumber(acc), balance(bal) {}

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited: " << amount << "\nNew Balance: " << balance << endl;
    }

    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: " << amount << "\nNew Balance: " << balance << endl;
        } else {
            cout << "Insufficient funds!" << endl;
        }
    }
};

