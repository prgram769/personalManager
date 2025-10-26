#include <stdio.h>
#include <stdlib.h>

int main(void) {
    typedef struct {
        char name[100];
        unsigned int age;
        float hight, weight;
    } person;
        
    printf("\nRight, now, tell me, how many people do you want to enter in this manager? ");

    unsigned int peopleAmount;

    if (scanf("%d", &peopleAmount) == 1)
    {
        person *peopleManage = malloc(peopleAmount);

        for (int i = 0; i < peopleAmount; i++)
        {
            printf("You must enter the name of the person %d ", i + 1);
            scanf("%s", &peopleManage[i].name);
            printf("\nYou must enter the age of the person %d ", i + 1);
            scanf("%d", &peopleManage[i].age);
            printf("\nYou must enter the hight and the weight of the person %d ", i + 1);
            scanf("%f %f", &peopleManage[i].hight, &peopleManage[i].weight);
        }

        printf("\nTell me, you want see the people? 1. Yes. 2.No.\n");

        unsigned int option;

        if (scanf("%d", &option) == 1)
        {
            if (option == 1)
            {
                int nPerson;

                printf("\nWhich person do you want to see? ");

                if (scanf("%d", &nPerson) == 1)
                {
                    printf("The %d person is %s, is %d years old, is %.2f and his weight is %.2f", nPerson, peopleManage[nPerson].name, peopleManage[nPerson].age, peopleManage[nPerson].hight, peopleManage[nPerson].weight);
                    
                    free(peopleManage);
                } else {
                    fprintf(stderr, "\nYou must enter valid data.");
                }
                    
            } else if (option == 2)
            {
                printf("\nLeaving...");

                free(peopleManage);

                return 0;
            } else {
                fprintf(stderr, "\nYou must enter the request data.");
            }
                
        } else {
            fprintf(stderr, "\nYou must enter valid data.");
        }
    
    } else {
        fprintf(stderr, "\nYou must enter valid data.");
    }

}