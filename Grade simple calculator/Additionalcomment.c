#include <stdio.h>

int main()
{

    float marks;

    printf("Enter your grade :- ");
    scanf("%f", &marks);
    printf("\n");

    int grade = marks * 0.1;

    switch (grade)
    {
    case 10:
    case 9:
        printf("Grade :- A\nExellent Work !\nYou are eligible for the next level !");
        break;
    case 8:
    case 7:
        printf("Grade :- B\nGood Job !\nYou are eligible for the next level !");
        break;
    case 6:
    case 5:
    case 4:
        printf("Grade :- C\nGood Job !\nYou are eligible for the next level !");
        break;
    case 3:
        printf("Grade :- D\nYou passed. But you could do better !\nYou are eligible for the next level !");
        break;
    default:
        printf("Grade :- F\nSorry ! You failed\nYou are not eligible for the next level !");
        break;
    }

    return 0;
}