#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char title[50];
    char author[50];
    int quantity;
};


struct Book library[100]; // We can store up to 100 books
int count = 0;            

// Function to Add a Book
void addBook() {
    printf("\n--- Add New Book ---\n");
    
    printf("Enter Book ID (number): ");
    scanf("%d", &library[count].id);
    
    printf("Enter Book Title: ");
    scanf(" %[^\n]s", library[count].title);
    
    printf("Enter Author Name: ");
    scanf(" %[^\n]s", library[count].author);
    
    printf("Enter Quantity: ");
    scanf("%d", &library[count].quantity);
    
    count++; // Increase the book counter
    printf("Book Added Successfully!\n");
}

// Function to Display All Books
void displayBooks() {
    printf("\n--- List of Books ---\n");
    printf("ID\tTitle\t\tAuthor\t\tQty\n");
    printf("------------------------------------------------\n");
    
    for (int i = 0; i < count; i++) {
        printf("%d\t%s\t\t%s\t\t%d\n", library[i].id, library[i].title, library[i].author, library[i].quantity);
    }
}

// Function to Issue (Borrow) a Book
void issueBook() {
    int id, found = 0;
    printf("\n--- Issue a Book ---\n");
    printf("Enter Book ID to issue: ");
    scanf("%d", &id);
    
    for (int i = 0; i < count; i++) {
        if (library[i].id == id) { 
            found = 1;
            if (library[i].quantity > 0) {
                library[i].quantity--; // Reduce quantity by 1
                printf("Book issued successfully! Remaining copies: %d\n", library[i].quantity);
            } else {
                printf("Sorry, this book is out of stock.\n");
            }
            break;
        }
    }
    if (found == 0) printf("Book ID not found.\n");
}

// Function to Return a Book
void returnBook() {
    int id, found = 0;
    printf("\n--- Return a Book ---\n");
    printf("Enter Book ID to return: ");
    scanf("%d", &id);
    
    for (int i = 0; i < count; i++) {
        if (library[i].id == id) {
            found = 1;
            library[i].quantity++; // Increase quantity by 1
            printf("Book returned! Total copies: %d\n", library[i].quantity);
            break;
        }
    }
    if (found == 0) printf("Book ID not found.\n");
}

int main() {
    int choice;
    
    // The Menu Loop
    do {
        printf("\n============================\n");
        printf(" LIBRARY MANAGEMENT SYSTEM\n");
        printf("============================\n");
        printf("1. Add New Book\n");
        printf("2. View All Books\n");
        printf("3. Issue Book ( -1 Qty )\n");
        printf("4. Return Book ( +1 Qty )\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: issueBook(); break;
            case 4: returnBook(); break;
            case 5: printf("Exiting... Bye!\n"); break;
            default: printf("Invalid Choice! Try again.\n");
        }
        
    } while (choice != 5);
    
    return 0;
}