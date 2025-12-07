#include <stdio.h>
#include <string.h>

#define MAX 10

typedef struct {
    char url[100];
} Page;

Page history[MAX];
int top = -1;

void visitPage(Page p) {
    if (top == MAX - 1) {
        printf("History full! Cannot visit new pages.\n");
        return;
    }
    history[++top] = p;
    printf("Visited: %s\n", p.url);
}

void goBack() {
    if (top == -1) {
        printf("No pages to go back to.\n");
        return;
    }
    printf("Back from: %s\n", history[top].url);
    top--;
}

void showHistory() {
    if (top == -1) {
        printf("History is empty.\n");
        return;
    }

    printf("\n--- Browsing History ---\n");
    for (int i = top; i >= 0; i--) {
        printf("%s\n", history[i].url);
    }
}

int main() {

    // main menu driven program
    int choice;
    Page p;

    while (1) {

        // displaying menu options
        printf("\n=== BROWSER MENU ===\n");
        printf("1. Visit New Page\n");
        printf("2. Go Back\n");
        printf("3. Show History\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        // handling user selection
        switch (choice) {
            case 1:
                // taking page URL from user
                printf("Enter URL: ");
                scanf(" %[^\n]", p.url);
                visitPage(p);
                break;

            case 2:
                // performs pop (go back)
                goBack();
                break;

            case 3:
                // displays all visited pages
                showHistory();
                break;

            case 4:
                // program termination
                return 0;

            default:
                // handles wrong input
                printf("Invalid option! Try again.\n");
        }
    }
}

