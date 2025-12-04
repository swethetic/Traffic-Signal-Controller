#include <stdio.h>
#include <unistd.h>
int main()
{
    while(1)   
    {
        
        for(int i = 10; i >= 1; i--)
        {
             sleep(1);
            printf("RED : %d seconds remaining\n", i);
        }
    sleep(1);

        for(int i = 3; i >= 1; i--)
        {
             sleep(1);
            printf("YELLOW : %d seconds remaining\n", i);
        }
        sleep(1);

        for(int i = 7; i >= 1; i--)
        {
             sleep(1);
            printf("GREEN : %d seconds remaining\n", i);
        }
sleep(1);
        
    }

    return 0;
}

