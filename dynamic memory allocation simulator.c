#include <stdio.h>
#include <stdlib.h>
#define MEMORY_SIZE 100

int memory[MEMORY_SIZE];

void initialize_memory() {
    for (int i = 0; i < MEMORY_SIZE; i++) {
        memory[i] = 0;
    }
}

int first_fit(int process_size) {

int n, n1, i;
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    int process[n];
    printf("\nEnter the size of processes:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &process[i]);
    }
    printf("Enter the number of memory blocks: ");
    scanf("%d", &n1);
    int blocks[n1];
    printf("\nEnter the size of blocks:\n");
    int total = 0;
    for (i = 0; i < n1; i++) {
        scanf("%d", &blocks[i]);
        total += blocks[i];
    }
    int process1[n1];
    int job[n1];
    int frag[n1];
    int check[n1];
    for (i = 0; i < n1; i++) {
        check[i] = 0;
    }
    int j, used = 0;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n1; j++) {
            if (check[j] == 0 && blocks[j] >= process[i]) {
                process1[j] = process[i];
                job[j] = i + 1;
                frag[j] = blocks[j] - process[i];
                used += process[i];
                check[j] = 1;
                break;
            }
        }
    }
    printf("\nBlock Size\tProcess Size\tProcess No.\tFragmentation\n");
    for (i = 0; i < n1; i++) {
        printf("%d\t\t%d\t\t%d\t\t%d\n", blocks[i], process1[i], job[i], frag[i]);
    }
    printf("\nTotal Memory Allocation: %d\n", total);
    printf("Memory Used: %d\n", used);

    return 0;
}

int best_fit(int process_size) {

int n,n1,i;
printf("enter the number of processes:");
scanf("%d",&n);
int process[n];
printf("\n enter the size of processes:\n");
for(i=0;i<n;i++)
{
scanf("%d",&process[i]);
}
printf("enter the no of memoryblocks:");
scanf("%d",&n1);
int blocks[n1];
printf("\n enter the size of blocks:\n");
int total=0;
for(i=0;i<n1;i++)
{
scanf("%d",&blocks[i]);
total=total+blocks[i];
}
int process1[n1];
int job[n1];
int frag[n1];
int check[n1];
for(i=0;i<n1;i++)
{
check[i]=0;
}
int j,used=0;
i=0;
while(i<n)
{
int max=-1,j1=-1,k=-1,max1;
for(j=0;j<n1;j++)
{
max1=blocks[j];
if(max1>=max&&check[j]==0&&max1>=process[i])
{
max=max1;
j1=j;
}
else
{
if(check[j]==0)
{
process1[j]=0;
job[j]=0;
frag[j]=blocks[j];
}
}
}
if(k!=j1)
{
process1[j1]=process[i];
job[j1]=i+1;
frag[j1]=blocks[j1]-process[i];
used=used+process[i];
check[j1]=1;
int l;
}
i++;
}
printf("blocksize\tprocess size\tprocessno\tfragmentation\n");
for(i=0;i<n1;i++)
{
printf("%d\t\t%d\t\t%d\t\t%d\n",blocks[i],process1[i],job[i],frag[i]);
}
printf("totalmemoryallocation:%d\n",total);
printf("memoryused:%d\n",used);
}

int worst_fit(int process_size) {
    int n,n1,i;
printf("enter the number of processes:");
scanf("%d",&n);
int process[n];
printf("\n enter the size of processes:\n");
for(i=0;i<n;i++)
{
scanf("%d",&process[i]);
}
printf("enter the no of memoryblocks:");
scanf("%d",&n1);
int blocks[n1];
printf("\n enter the size of blocks:\n");
int total=0;
for(i=0;i<n1;i++)
{
scanf("%d",&blocks[i]);
total=total+blocks[i];
}
int process1[n1];
int job[n1];
int frag[n1];
int check[n1];
for(i=0;i<n1;i++)
{
check[i]=0;
}
int j,used=0;
i=0;
while(i<n)
{
int max=-1,j1=-1,k=-1,max1;
for(j=0;j<n1;j++)
{
max1=blocks[j];
if(max1>=max&&check[j]==0&&max1>=process[i])
{
max=max1;
j1=j;
}
else
{
if(check[j]==0)
{
process1[j]=0;
job[j]=0;
frag[j]=blocks[j];
}
}
}
if(k!=j1)
{
process1[j1]=process[i];
job[j1]=i+1;
frag[j1]=blocks[j1]-process[i];
used=used+process[i];
check[j1]=1;
int l;
}
i++;
}
printf("blocksize\tprocess size\tprocessno\tfragmentation\n");
for(i=0;i<n1;i++)
{
printf("%d\t\t%d\t\t%d\t\t%d\n",blocks[i],process1[i],job[i],frag[i]);
}
printf("totalmemoryallocation:%d\n",total);
printf("memoryused:%d\n",used);
}


int next_fit(int process_size, int last_index) {

int n, n1, i;
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    int process[n];
    printf("\nEnter the size of processes:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &process[i]);
    }
    printf("Enter the number of memory blocks: ");
    scanf("%d", &n1);
    int blocks[n1];
    printf("\nEnter the size of blocks:\n");
    int total = 0;
    for (i = 0; i < n1; i++) {
        scanf("%d", &blocks[i]);
        total += blocks[i];
    }
    int process1[n1];
    int job[n1];
    int frag[n1];
    int check[n1];
    for (i = 0; i < n1; i++) {
        check[i] = 0;
    }
    int j, used = 0;
    int last_allocation = 0;
    for (i = 0; i < n; i++) {
        int start_index = last_allocation;
        for (j = start_index; j < n1; j++) {
            if (check[j] == 0 && blocks[j] >= process[i]) {
                process1[j] = process[i];
                job[j] = i + 1;
                frag[j] = blocks[j] - process[i];
                used += process[i];
                check[j] = 1;
                last_allocation = j + 1;
                break;
            }
        }
        if (j == n1) {
            for (j = 0; j < start_index; j++) {
                if (check[j] == 0 && blocks[j] >= process[i]) {
                    process1[j] = process[i];
                    job[j] = i + 1;
                    frag[j] = blocks[j] - process[i];
                    used += process[i];
                    check[j] = 1;
                    last_allocation = j + 1;
                    break;
                }
            }
        }
    }
    printf("\nBlock Size\tProcess Size\tProcess No.\tFragmentation\n");
    for (i = 0; i < n1; i++) {
        printf("%d\t\t%d\t\t%d\t\t%d\n", blocks[i], process1[i], job[i], frag[i]);
    }
    printf("\nTotal Memory Allocation: %d\n", total);
    printf("Memory Used: %d\n", used);
    return 0;
    }
void display_memory() {
    printf("Memory Allocation:\n");
    for (int i = 0; i < MEMORY_SIZE; i++) {
        printf("%d ", memory[i]);
    }
    printf("\n");
}

int main() {
    initialize_memory();
    int choice;
    while (1) {
        printf("\nAvailable algorithms:\n");
        printf("1. First Fit\n");
        printf("2. Best Fit\n");
        printf("3. Worst Fit\n");
        printf("4. Next Fit\n");
        printf("5. Simulate all algorithms\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        int process_size, index;
        switch (choice) {
            case 1:
                printf("Enter process size: ");
                scanf("%d", &process_size);
                index = first_fit(process_size);
                if (index != -1) {
                    printf("Process allocated at index %d\n", index);
                } else {
                    printf("Allocation failed\n");
                }
                display_memory();
                break;
            case 2:
                printf("Enter process size: ");
                scanf("%d", &process_size);
                index = best_fit(process_size);
                if (index != -1) {
                    printf("Process allocated at index %d\n", index);
                } else {
                    printf("Allocation failed\n");
                }
                display_memory();
                break;
            case 3:
                printf("Enter process size: ");
                scanf("%d", &process_size);
                index = worst_fit(process_size);
                if (index != -1) {
                    printf("Process allocated at index %d\n", index);
                } else {
                    printf("Allocation failed\n");
                }
                display_memory();
                break;
            case 4:
                printf("Enter process size: ");
                scanf("%d", &process_size);
                static int last_index = 0;
                index = next_fit(process_size, last_index);
                if (index != -1) {
                    printf("Process allocated at index %d\n", index);
                    last_index = index;
                } else {
                    printf("Allocation failed\n");
                }
                display_memory();
                break;
            case 5:
                printf("Enter process size: ");
                scanf("%d", &process_size);
                printf("First Fit:\n");
                initialize_memory();
                first_fit(process_size);
                display_memory();

                printf("\nBest Fit:\n");
                initialize_memory();
                best_fit(process_size);
                display_memory();

                printf("\nWorst Fit:\n");
                initialize_memory();
                worst_fit(process_size);
                display_memory();

                printf("\nNext Fit:\n");
                initialize_memory();
                last_index = 0;
                next_fit(process_size, last_index);
                display_memory();
                break;
            case 6:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
