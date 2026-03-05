//213002148
//mujahid

#include<stdio.h>
#include<windows.h>
#include<string.h>
#include <stdlib.h>
int t_station=3;
struct m_info
{
    char station_name[50];
    int uttara;
    int shewrapara;
    int farmgate;
    int shahbag;
    int motijheel;
    int kamlapur;
} m_st[10];
void fare()
{
    char temp[50]="UTTARA";
    strcpy(m_st[0].station_name,temp);
    m_st[0].uttara=0;
    m_st[0].shewrapara=50;
    m_st[0].farmgate=70;
    m_st[0].shahbag=80;
    m_st[0].motijheel=100;
    m_st[0].kamlapur=100;


    char temp1[50]="Shewrapara";
    strcpy(m_st[1].station_name,temp1);
    m_st[1].uttara=50;
    m_st[1].shewrapara=0;
    m_st[1].farmgate=20;
    m_st[1].shahbag=40;
    m_st[1].motijheel=50;
    m_st[1].kamlapur=60;

    char temp2[50]="Farmgate";
    strcpy(m_st[2].station_name,temp2);
    m_st[2].uttara=70;
    m_st[2].shewrapara=20;
    m_st[2].farmgate=0;
    m_st[2].shahbag=20;
    m_st[2].motijheel=30;
    m_st[2].kamlapur=40;
}
int show_fare()
{
    int i;
    printf("Station name\tUttara\tShewrapara\tFarmgate\tShahbag\tMotijheel\tKamlapur\n");
    for(i = 0; i < t_station; i++)
    {
        printf("%s\t%d\t%d\t%d\t%d\t%d\n",m_st[i].station_name,m_st[i].uttara,m_st[i].shewrapara,m_st[i].farmgate,m_st[i].shahbag,m_st[i].motijheel,m_st[i].kamlapur);
    }
   getch();
}
int fare_update()
{
    int x;
    system("cls");
    system("color B0");
    printf("**************************************\n");
    printf("Please Select One To Perform the Task\n");
    printf("**************************************\n\n");
    printf("1. Add Station\n");
    printf("2. Delete Station\n");
    printf("3. Update Fare\n");

    printf("Enter your choice: ");
    scanf("%d",&x);

    switch(x)
    {
    case 1:
        ///add_station();
        break;
    case 2:
        ///delete_station();
        break;
    case 3:
        ///update();
        break;
    default:
        fare_update();

    }
}
struct node
{
    int key;
    struct node *left, *right;
};


struct node *newNode(int item)
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->key = item;
    temp->left = temp->right = NULL;
    return temp;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {

        inorder(root->left);


        printf("%d -> ", root->key);


        inorder(root->right);
    }
}


struct node *insert(struct node *node, int key)
{

    if (node == NULL) return newNode(key);

    if (key < node->key)
        node->left = insert(node->left, key);
    else
        node->right = insert(node->right, key);

    return node;
}

struct node *minValueNode(struct node *node)
{
    struct node *current = node;

    while (current && current->left != NULL)
        current = current->left;

    return current;
}

struct node *deleteNode(struct node *root, int key)
{

    if (root == NULL) return root;

    if (key < root->key)
        root->left = deleteNode(root->left, key);
    else if (key > root->key)
        root->right = deleteNode(root->right, key);

    else
    {

        if (root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        struct node *temp = minValueNode(root->right);

        root->key = temp->key;

        root->right = deleteNode(root->right, temp->key);
    }
    return root;
}
struct node *temp_root = NULL;
void redem()
{
    temp_root = insert(temp_root, 4444);
    temp_root = insert(temp_root, 5555);
    temp_root = insert(temp_root, 3333);
    temp_root = insert(temp_root, 7777);
    temp_root = insert(temp_root, 2222);
    temp_root = insert(temp_root, 6666);
    temp_root = insert(temp_root, 8888);
    temp_root = insert(temp_root, 1111);
}
int r_code()
{
    int x;
    printf("Available Redemption Codes: ");
    inorder(temp_root);
    printf("\nEnter new code: ");
    scanf("%d",&x);
    temp_root = insert(temp_root, x);
    printf("\nAvailable Redemption Codes: ");
    inorder(temp_root);
    getch();
}
int u_recharge()
{
    int x;
    printf("Enter Redemption code: ");
    scanf("%d",&x);
    temp_root = deleteNode(temp_root, x);
    printf("Account recharged Successfully");
    ///balance update
    ///u_balance();
    getch();
}
int welcome()
{
    int i;

    system("cls");
    system("color B0");
    printf("\n\n\n\n\n\n\n");
    printf("\t\t\t\t\t");
    for(i=1; i<=15; i++)
        printf("*");
    printf(" Welcome ");
    for(i=1; i<=15; i++)
        printf("*");

    printf("\n\n\t\t\t\t\t\t\t");
    printf("  To\n\n");
    printf("\t\t\t\t\t\t");
    printf("Metro Rail E-Ticketing\n");
    printf("\t\t\t\t\t\t");
    printf("\n\n");
    printf("\t\t\t\t\t");
    for(i=1; i<=39; i++)
        printf("*");

    printf("\n\n\n\n\n\n\n\n\n\t");
    printf("Press Any Key to Continue: ");
    getch();
}
int login()
{
    int x,y;
    char a_name[15]="admin",u_name[15]="user",temp_name[15],a_pass[15]="admin123",u_pass[15]="user123",temp_pass[15];
    system("cls");
    system("color 0B");
    printf("\n\n\n\n\n\n\n\n\t\t\t\t\t\t\t Login\n");
    printf("\t\t\t\t\t\t ###############\n\n");
    printf("\t\t\t\t\t\t Enter user name: ");
    fflush(stdin);
    gets(temp_name);
    printf("\n\t\t\t\t\t\t Enter password: ");
    fflush(stdin);
    gets(temp_pass);
    x=strcmp(u_name,temp_name);
    y=strcmp(u_pass,temp_pass);
    if(x==0 && y==0)
        return 1;
    x=strcmp(a_name,temp_name);
    y=strcmp(a_pass,temp_pass);
    if(x==0 && y==0)
        return 2;
    printf("\n\n\n\t\t\t\t\t\tWrong input");

    return login();
}
int admin_menu()
{
    int x;
    system("cls");
    system("color B0");
    printf("**************************************\n");
    printf("Please Select One To Perform the Task\n");
    printf("**************************************\n\n");
    printf("1. Fare Chart Update\n");
    printf("2. Add Recharge Code\n");
    printf("3. Recharge User Account\n");
    printf("5. Complain Management\n");
    printf("4. Logout\n");
    printf("5. Logout & Exit\n\n\n");

    printf("Enter your choice: ");
    scanf("%d",&x);

    switch(x)
    {
    case 1:
        fare_update();
        break;
    case 2:
        r_code();
        break;
    case 3:
        ///recharge();
        break;
    case 4:
        login();
        break;
    case 5:
        exit_page();
        break;
    default:
        admin_menu();
    }
    return admin_menu();
}
int main_menu()
{
    int x;
    system("cls");
    system("color B0");
    printf("**************************************\n");
    printf("Please Select One To Perform the Task\n");
    printf("**************************************\n\n");
    printf("1. Fare Chart\n");
    printf("2. Account Info\n");
    printf("3. Balance Check\n");
    printf("4. Balance Recharge\n");
    printf("5. Travel\n");
    printf("6. Logout\n");
    printf("7. Logout & Exit\n\n\n");

    printf("Enter your choice: ");
    scanf("%d",&x);

    switch(x)
    {
    case 1:
        show_fare();
        break;
    case 2:
        ///u_info();
        break;
    case 3:
        ///u_balance();
        break;
    case 4:
        u_recharge();
        break;
    case 5:
        ///travel();
        break;
    case 6:
        login();
        break;
    case 7:
        exit_page();
        break;
    default:
        main_menu();
    }
    return main_menu();
}
void exit_page()
{
    system("cls");
    system("color B0");
    printf("\n\n\n\n\n\n\n\n\n\n\t\t\t\t\t\t\tThank You ^_^\n\n");
    printf("\t\t\t\t\t\t\t .....Stay Connected\n\n\n\n\n\n\n\n\n\n\n\n\n\n");
    exit(0);
}
int main()
{
    int x=0;
    welcome();
    redem();
    fare();
    x=login();
    if(x==1)
        main_menu();
    else if(x==2)
        admin_menu();
    return 0;
}

