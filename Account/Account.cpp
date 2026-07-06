#include "Account.h"
#include <iostream>

using namespace std;

//------------------------------------------------------------
// Definition of static variables
//------------------------------------------------------------

double Account::interestRate = Account::initializeRate();
int Account::accountCounter = 0;

//------------------------------------------------------------
// Static helper
//------------------------------------------------------------

double Account::initializeRate()
{
    return 0.05; // 5%
}

//------------------------------------------------------------
// Constructors
//------------------------------------------------------------

Account::Account()
    : owner("Unknown"), balance(0.0)
{
    ++accountCounter;
}

Account::Account(const string& ownerName, double money)
    : owner(ownerName), balance(money)
{
    ++accountCounter;
}

//------------------------------------------------------------
// Member functions
//------------------------------------------------------------

void Account::deposit(double money)
{
    balance += money;
}

void Account::calculateInterest()
{
    balance += balance * interestRate;
}

void Account::print() const
{
    cout << "Owner: " << owner << endl;
    cout << "Balance: $" << balance << endl;
    cout << endl;
}

//------------------------------------------------------------
// Static member functions
//------------------------------------------------------------

double Account::getInterestRate()
{
    return interestRate;
}

void Account::setInterestRate(double rate)
{
    interestRate = rate;
}

int Account::getNumberOfAccounts()
{
    return accountCounter;
}

void Chapter_Demo() {
    // Create two bank accounts
    Account first("Alice", 1000);
    Account second("Bob", 2000);

    cout << "Initial accounts\n";
    first.print();
    second.print();

    //--------------------------------------------------------
    // Static variable is shared between ALL objects
    //--------------------------------------------------------

    cout << "Current interest rate: "
        << Account::getInterestRate() * 100
        << "%\n\n";

    // Change interest rate once
    Account::setInterestRate(0.10);

    cout << "New interest rate: "
        << Account::getInterestRate() * 100
        << "%\n\n";

    //--------------------------------------------------------
    // Every account uses the SAME static interest rate
    //--------------------------------------------------------

    first.calculateInterest();
    second.calculateInterest();

    cout << "After applying interest\n";

    first.print();
    second.print();

    //--------------------------------------------------------
    // Static function can also be called using an object
    //--------------------------------------------------------

    cout << "Interest rate through object: "
        << first.getInterestRate() * 100
        << "%\n\n";

    //--------------------------------------------------------
    // Shared counter
    //--------------------------------------------------------

    cout << "Accounts created: "
        << Account::getNumberOfAccounts()
        << endl;

}