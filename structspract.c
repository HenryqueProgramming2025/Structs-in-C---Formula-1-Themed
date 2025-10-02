// Practicing Structs Formula 1 Themed

# include <stdio.h>
# include <stdbool.h>
# include <string.h>

/*GUIDE:
1. Create a struct
2. Call the function before main
3. Create the drivers
4. strcpy one of them
5. Print them all using the function
*/

typedef struct {
    char name[50];
    int wins;
    int poles;
    int wdc;
    bool raced_at_ferrari;
} Driver;

// Call the function before main

void printDriver(Driver driver);

int main(){
    Driver driver1 = {"Max Verstappen", 67, 46, 4, false};
    Driver driver2 = {"Fernando Alonso", 32, 22, 2, true};
    Driver driver3 = {"Lewis Hamilton", 105, 104, 7, true};
    Driver driver4 = {0};

    strcpy(driver4.name, "Charles Leclerc");
    driver4.wins = 8;
    driver4.poles = 27;
    driver4.wdc = 0;
    driver4.raced_at_ferrari = true;

    printf("F1 Drivers info: \n\n");
    printDriver(driver1);
    printDriver(driver2);
    printDriver(driver3);
    printDriver(driver4);
}

void printDriver(Driver driver){
    printf("Name: %s\n", driver.name);
    printf("Wins: %d\n", driver.wins);
    printf("Poles: %d\n", driver.poles);
    printf("Championships: %d\n", driver.wdc);
    printf("Raced at Ferrari? %s\n", driver.raced_at_ferrari ? "Yes, he did!" : "No, he didn't!");
    printf("\n");
}