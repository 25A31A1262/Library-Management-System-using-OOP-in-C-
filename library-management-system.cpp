#include <iostream>
#include <vector>
using namespace std;

class Book {
public:
    int id;
    string title;
    string author;

    Book(int i, string t, string a) {
        id = i;
        title = t;
        author = a;
    }
};

vector<Book> books;

void addBook() {
    int id;
    string title, author;

    cout << "Enter Book ID: ";
    cin >> id;

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

void displayBooks() {
    cout << "\n--- Library Books ---\n";

    for (auto &book : books) {
        cout << "ID: " << book.id
             << " | Title: " << book.title
             << " | Author: " << book.author << endl;
    }
}

void searchBook() {
    int id;
    cout << "Enter Book ID: ";
    cin >> id;

    for (auto &book : books) {
        if (book.id == id) {
            cout << "\nBook Found\n";
            cout << "Title: " << book.title << endl;
            cout << "Author: " << book.author << endl;
            return;
        }
    }

    cout << "Book Not Found\n";
}

void removeBook() {
    int id;
    cout << "Enter Book ID to Remove: ";
    cin >> id;

    for (auto it = books.begin(); it != books.end(); ++it) {
        if (it->id == id) {
            books.erase(it);
            cout << "Book Removed Successfully!\n";
            return;
        }
    }

    cout << "Book Not Found\n";
}

int main() {
    int choice;

    do {
        cout << "\n===== Library Management System =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Remove Book\n";
        cout << "5. Exit\n";
        cout << "Enter Choice: ";

        cin >> choice;

        switch(choice) {
            case 1:
                addBook();
                break;
            case 2:
                displayBooks();
                break;
            case 3:
                searchBook();
                break;
            case 4:
                removeBook();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid Choice\n";
        }

    } while(choice != 5);

    return 0;
}
