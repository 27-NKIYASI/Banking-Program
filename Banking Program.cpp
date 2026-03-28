//BANKING PROGRAM

#include <iostream>
#include <iomanip>

using namespace std;

void showMenu(){
	cout << "**MAIN MENU**" << endl;
	cout << "1. Deposit" << endl;
	cout << "2. Withdraw" << endl;
	cout << "3. Check Balance" << endl;
	cout << "4. Exit" << endl;
	cout << "Choose a number: " << endl;
}

double deposit(double balance, double amount) {
	if (amount > 0) {
		double newBalance = balance + amount;
		cout << "New Balance: R" << newBalance << endl;
		return newBalance;
	}
	else {
		cout << "Invalid Amount! Enter a Positive Amount!" << endl;
		return balance;
	}
}

double withdraw(double balance, double amount) {
	if (amount > 0 && amount <= balance) {
		double newBalance = balance - amount;
		cout << "New Balance: R" << newBalance << endl;
		return newBalance;
	}
	else if(amount > balance){
		cout << "Invalid Withdrawal! Please enter an Amount NOT MORE than your Balance!";
		return balance;
	}
	else {
		cout << "Invalid Amount! Withdrawal must be POSITIVE!";
		return balance;
	}
	}

void getBalance(double balance) {
	static int timesBalanceChecked = 0;
	timesBalanceChecked++;
	cout << "Number of times the balance was checked: #" << timesBalanceChecked << "Current Balance : R" << balance << endl;
}

int main() {
	double balance = 0.0;
	int choice;
	double amount;
	do {
		showMenu();
		cin >> choice;

		if (choice == 1) {
			cout << "Enter the amount you want to deposit: ";
			cin >> amount;
			balance = deposit(balance, amount);
		}
		else if (choice == 2) {
			cout << "Enter the amount you want to withdraw: ";
			cin >> amount;
			balance = withdraw(balance, amount);
		}
		else if (choice == 3) {
			getBalance(balance);
		}
		else if (choice == 4) {
			cout << "Thank you for banking with us! You are now exiting!" << endl;
		}
		else {
			cout << "Invalid Input! Choose a Number from the Main Menu!" << endl;
		}
	} while (choice != 4);

	return 0;
}