#include<iostream>
#include<string>
using namespace std;
class Account {
private:
	string ownerName;
	double accountBalance;

public:
	Account(string n) {
		ownerName = n;
		accountBalance = 0;
	}
	string getName() {
		return ownerName;
	}
	void deposit(double a) {
		if (a > 0) {
			accountBalance = accountBalance + a;
			cout << "Deposited " << a << " EGP. New balance: " << accountBalance<<" EGP " << endl;
		}
		else {
			cout << "Error: invalid amount." << endl;
		}
	}
	void withdraw(double w) {
		if (w <= 0) {
			cout << "Error: invalid amount." << endl;
		}
		else if (w > accountBalance) {
			cout << "Error: insufficient funds. Current balance: " << accountBalance << " EGP " << endl;
		}
		else {
			accountBalance = accountBalance - w;
		cout << "Withdrew " << w << " EGP. New balance: " << accountBalance << " EGP" << endl;
		}
	}
	void displayBalance() {
		cout << "Current balance: " << accountBalance << " EGP" << endl;
	}
};
int readInt() {
	int choice;
	cin >> choice;
	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		choice = 0;
	}
	return choice;
  }
double readDouble() {
	double amount;
	cin >> amount;
	if (cin.fail()) {
		cin.clear();
		cin.ignore(1000, '\n');
		amount = 0;
	}
	return amount;
}
int main() {
	string name;
	cout << "Enter your name: ";
	getline(cin, name);
	  Account a1(name);
	  cout<< "Welcome, " << a1.getName() << " ! " << endl;
	 
	  cout << "=== Bank System ==="<<endl;
	  cout << " 1. Deposit" << endl;
	  cout << " 2. Withdraw" << endl;
	  cout << " 3. Check Balance" << endl;
	  cout << " 4. Exit" << endl;
	  int choice;
	  do {
		  cout << "Choose an option: ";
		  choice = readInt();
		  double amount;
		  switch(choice){
		  case 1: 
			  cout << "Enter amount to deposit: ";
			   amount = readDouble();
			  a1.deposit(amount);
			  break;
		  case 2:
			  cout << "Enter amount to withdraw: ";
			   amount = readDouble();
			  a1.withdraw(amount);
				  break;
		  case 3:
			  a1.displayBalance();
			  break;
		  case 4:
			  cout << "Goodbye!"<<endl;
			  break;
		  default:
			  cout << "Invalid option."<<endl;
		  }
		  cout << endl;
	  } while (choice != 4 );
	  
}