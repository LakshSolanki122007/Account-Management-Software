#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

class Account {
private:
    string username;
    double balance;
    int password;

public:
    Account() : balance(0), password(0) {}

    void saveToFile() {
        ofstream outFile(username + ".txt");
        outFile << balance << endl << password;
        outFile.close();
    }

    void registerUser() {
        cout << "Enter new username: ";
        cin >> username;
        cout << "Set password (numeric): ";
        cin >> password;
        balance = 0;
        saveToFile();
        cout << "Account created successfully!" << endl;
    }

    bool login() {
        cout << "Enter username: ";
        cin >> username;
        int pass;
        cout << "Enter password: ";
        cin >> pass;

        ifstream inFile(username + ".txt");
        if (!inFile) {
            cout << "User not found!" << endl;
            return false;
        }
        inFile >> balance >> password;
        inFile.close();

        if (pass == password) {
            cout << "Login successful!" << endl;
            return true;
        } else {
            cout << "Incorrect password!" << endl;
            return false;
        }
    }

    void deposit(double amount) {
        balance += amount;
        saveToFile();
        cout << "Deposited " << amount << ". New balance: " << fixed << setprecision(0) << balance << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds!" << endl;
        } else {
            balance -= amount;
            saveToFile();
            cout << "Withdrew " << amount << ". New balance: " << fixed << setprecision(0) << balance << endl;
        }
    }

    void check_balance() {
        cout << "Current balance: " << fixed << setprecision(0) << balance << endl;
    }
};

int main() {
    Account myAcc;
    int startChoice;

    cout << "--- BankCore System ---" << endl;
    cout << "1: New User\n2: Login" << endl;
    cin >> startChoice;

    bool loggedIn = false;
    if (startChoice == 1) {
        myAcc.registerUser();
    } else {
        loggedIn = myAcc.login();
    }

    if (startChoice == 1 || loggedIn) {
        int choice;
        double amt;
        while (true) {
            cout << "\n1: Deposit, 2: Withdraw, 3: Check Balance, 4: Exit" << endl;
            cin >> choice;
            if (choice == 4) break;
            
            switch (choice) {
                case 1: cout << "Amount: "; cin >> amt; myAcc.deposit(amt); break;
                case 2: cout << "Amount: "; cin >> amt; myAcc.withdraw(amt); break;
                case 3: myAcc.check_balance(); break;
            }
        }
    }
    return 0;
}