#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
    string name;
    double balance;

public:

    BankAccount(string n, double b)
    {
        cout << "\nCreating account..." << endl;

        if (b < 0)
        {
            throw "Account cannot be created. Balance is negative!";
        }

        name = n;
        balance = b;
        cout << "Account created for " << name << endl;
    }

    void withdraw(double amount)
    {
        if (amount > balance)
        {
            throw "Not enough balance to withdraw!";
        }

        balance -= amount;
        cout << "Withdraw successful!" << endl;
        cout << "Remaining balance: " << balance << endl;
    }

    ~BankAccount()
    {
        cout << "Account object destroyed." << endl;
    }
};

int main()
{
    BankAccount* obj;

    try
    {
        obj = new BankAccount("Ali", 1000);

        try
        {
            obj->withdraw(1500);
        }
        catch (const char* error)
        {
            cout << "Error: " << error << endl;
        }

        delete obj;
    }
    catch (const char* error)
    {
        cout << "Error: " << error << endl;
    }

    cout << "\nProgram ended normally." << endl;
    return 0;
}
