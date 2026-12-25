 #include <stdio.h>

 #define MAX_BOOKS 100
 #define MAX_MEMBERS 100

 /* Book Information */
int bookId[MAX_BOOKS];
char BookName[MAX_BOOKS][50];
int bookStatus[MAX_BOOKS];
int bookCount = 0;

/* Member Information */
int memberId[MAX_MEMBERS];
char memberName[MAX_MEMBERS][50];
int memberCount = 0;

int main()
    {
    int choice;
    do
    {
        printf("\n\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Search Book\n");
        printf("3. Issue Book\n");
        printf("4. Return Book\n");
        printf("5. Add Member\n");
        printf("6. Search Member\n");
        printf("7. Display Information\n");
        printf("8. Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        /* Add Book */
        case 1:
             if(bookCount < MAX_BOOKS)
             {
                printf("\nEnter Book ID: ");
                scanf("%d", &bookId[bookCount]);
                getchar();
                printf("Enter Book Name: ");
                scanf("%[^\n]",BookName[bookCount]);
                bookStatus[bookCount] = 0;

                printf("\nBook added successfully!");
                printf("\nBook ID: %d", bookId[bookCount]);
                printf("\nBook Name: %s",BookName[bookCount]);
                bookCount++;
             }
             else
             {
                printf("\nLibrary is full!");
             }
             break;

             /* Search Book */
             case 2:
             {
                int searchId;
                int found = 0;
                printf("\nEnter Book Id to search:");
                scanf("%d",&searchId);

                for(int i =0; i < bookCount; i++)
                {
                    if(bookId[i]== searchId)
                    {
                       printf("\nBook found successfully!");
                       printf("\nBook ID: %d", bookId[i]);
                       printf("\nBook Name: %s", BookName[i]);
                       if (bookStatus[i]==0)
                           printf("\nStatus: Available");
                        else
                           printf("\nStatus: Issued");
                        found = 1;
                        break;
                    }
                }
                if(found ==0)
                {
                    printf("\nBook not found!");
                }
                printf("\n\npress Enter to continue...");
                getchar();
                getchar();
                break;
            }
            /* Issue Book */
            case 3:
            {
                int issueId;
                int found = 0;
                printf("\nEnter Book ID to issue:");
                scanf("%d", &issueId);

                for (int i = 0; i < bookCount; i++)
                {
                    if (bookId[i] == issueId)
                    {
                        found =1;
                        if (bookStatus[i] == 0)
                        {
                            bookStatus[i] =1;
                            printf("\nBook issued successfully!");
                            printf("\nBook ID: %d",bookId[i]);
                            printf("nBook Name: %s", BookName[i]);
                        }
                        else
                        {
                            printf("\nBook is already issued!");
                        }
                        break;
                    }
                }
                if (found == 0)
                {
                    printf("\nBook not found! Cannot issue.");
                }
                break;
            }

/*Return Book */
case 4:
{
    int returnId;
    int found = 0;
    printf("\nEnter Book ID to return:");
    scanf("%d", &returnId);

    for (int i = 0; i< bookCount; i++)
    {
        if (bookId[i] == returnId)
        {
            found = 1;
            if (bookStatus[i] == 1)
            {
                bookStatus[i] = 0;
            printf("\nBook returned successfully!");
            printf("\nBook ID: %d", bookId[i]);
            printf("\nBook Name: %s", BookName[i]);
        }
        else
        {
            printf("\nThis book is already available!");
        }
            break;
        }
    }
    if (found == 0) 
    {
      printf("\nBook not found! Cannot return.");
    }
      break;
}
/* Add Member */
case 5:
    if (memberCount < MAX_MEMBERS)
    {
        printf("\nEnter Member ID: ");
        scanf("%d", &memberId[memberCount]);
        getchar();
        printf("Enter Member Name: ");
        scanf("%[^\n]", memberName[memberCount]);

        printf("\nMember added successfully!");
        printf("\nMember ID: %d", memberId[memberCount]);
        printf("\nMember Name: %s", memberName[memberCount]);
        memberCount++;
    }
    else
    {
        printf("\nMember limit reached!");
    }
    break;

    /*search Member */
    case 6:
    {
        int searchMemberId;
        int found = 0;
        printf("\nEnter Member ID search:");
        scanf("%d", &searchMemberId);

        for (int i = 0; i < memberCount; i++)
        {
            if (memberId[i] == searchMemberId)
            {
                printf("\nMember found successfully!");
                printf("\nMember ID: %d", memberId[i]);
                printf("\nMember Name: %s", memberName[i]);
                found = 1;
                break;
            }
        }
        if (found == 0)
        {
            printf("\nMember not found!");
        }
        printf("\n\npress Enter to continue...");
        getchar();
        getchar();
        break;
    }

    /* Display Information */
case 7:
printf("\n--- ALL BOOKS ---");
for (int i = 0; i < bookCount; i++)
{
    printf("\nID: %d | Name: %s | status: %s",
        bookId[i], BookName[i],
        bookStatus[i] == 0 ? "Available" : "Issued");
    }

    printf("\n\n-- ALL Members ---");
    for (int i = 0; i < memberCount;i++)
    {
        printf("\nID: %d | Name: %s", memberId[i], memberName[i]);
    }
    printf("\n\npress Enter to continue...");
    getchar();
    getchar();
 break;

 /* Exit */
 case 8:
      printf("\nExiting program. Thank you!\n");
      break;

     default:
         printf("\nInvalid choice ! please try again.");
    }
} while (choice != 8);

return 0;
}
