#include <stdio.h>
#include <string.h>

int main()
{
    char password[50];
    char correct[] = "BCA@1234";
    int attempts = 0;

    while (attempts < 3)
    {
        printf("Enter password: ");
        scanf("%49s", password);

        if (strcmp(password, correct) == 0)
        {
            printf("Login Successful\n");

            if (strlen(password) >= 8)
                printf("Password is Valid");
            else
                printf("Password is Invalid");

            return 0;
        }
        else
        {
            printf("Wrong Password\n");
            attempts++;
        }
    }

    printf("Account Locked");

    return 0;
}

