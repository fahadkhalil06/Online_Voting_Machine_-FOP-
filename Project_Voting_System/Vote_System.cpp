#include <iostream>
using namespace std;

int votes[] = {0,1};

//Function DisplayResult (where it diplays the total votes)

    void displayResults() {
    cout << "\nVoting Results:" << endl;
    cout << "Heisenburg = " << votes[0] << (votes[0] == 1 ? " vote" : " votes") << endl;
    cout << "Street Club = " << votes[1] << (votes[1] == 1 ? " vote" : " votes") << endl;
    
    cout << "\nPress any key to log out..." << endl;
    cin.ignore(); // Wait for user input to log out
    cin.get();
}


//Function AdminMenu (for admin only) 
 void AdminMenu(){
	int choice;
	
		cout << "Admin Menu:" << endl;
		cout << "1. View Results" << endl;
		cout << "2. Log out" << endl;
		cout << "Enter your choice" << endl;
		cin >> choice;
		
		//Used Switch Statement
 switch (choice) {
        case 1:
            displayResults();
            break;
        case 2:
            cout << "Logging out..." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
            AdminMenu(); // Recursively call AdminMenu for another attempt
            break;
    }
		
}

// Initialization of main function
int main(){
	//Here Recall the adminMenu Function
AdminMenu();

return 0;	
}
