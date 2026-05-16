#include <iostream>
using namespace std;

class Library {
private:
    int bookId;
    string bookName;
    string author;

public:
    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookId;

        cin.ignore();

        cout << "Enter Book Name: ";
        getline(cin, bookName);

        cout << "Enter Author Name: ";
        getline(cin, author);
    }

    void displayBook() {
        cout << "\n--- Book Details ---\n";
        cout << "Book ID: " << bookId << endl;
        cout << "Book Name: " << bookName << endl;
        cout << "Author: " << author << endl;
    }

    void searchBook() {
        int searchId;

        cout << "Enter Book ID to Search: ";
        cin >> searchId;

        if(searchId == bookId) {
            cout << "\nBook Found!\n";
            displayBook();
        }
        else {
            cout << "\nBook Not Found!\n";
        }
    }
};

int main() {
    Library b;
    int choice;

    do {
        cout << "\n===== LIBRARY MENU =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Book\n";
        cout << "3. Search Book\n";
        cout << "4. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                b.addBook();
                break;

            case 2:
                b.displayBook();
                break;

            case 3:
                b.searchBook();
                break;

            case 4:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 4);

    return 0;
}