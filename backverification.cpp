#include<iostream>
using namespace std;

class atm {
	private:
		int balance;
		int password;
		int pass;

	public:
		void setbalance() {
			cout << "Enter your balance: ";
			cin >> balance;
		}

		void setpassword() {
			cout << "Enter your password: ";
			cin >> password;
		}

		void enterPassword() {
			cout << "Enter Password: ";
			cin >> pass;
		}

		void display() {
			cout << "Balance inquiry: " << balance << endl;
			if (pass == password) {
				cout << "Your password is correct" << endl;
			}
			else {
				cout << "Password is wrong" << endl;
			}
		}
};

int main() {
	atm t;
	t.setbalance();
	t.setpassword();
	t.enterPassword();
	t.display();
	return 0;
}

			
				
	
		

