//Header files
#include<stdio.h>
#include<string.h>
#include<stdlib.h>







//function declaration and data types too
    void drawer();
    void initializer();
    void checker();
    int playagain();
    int welcome();
    void name();
    void turner();
    int isthatawin();
    char a[3][3];
    char playera[20];
    char playerb[20];
    
    




//main function
int main(){

    welcome();
    return 0;
}



int welcome(){
    char doyou= ' ';
    puts("#####################-----------HELLO WELCOME TO THE GAME--------------####################");
    puts("\t\t\t This is a tic tac toe");
    puts("\t Do you want to start the game?  [Y/N]");
    doyou=getchar();
    if(doyou='Y'){
        name();
        system("clear");
        initializer();

        
        turner();
        playagain();


    }
    else{
        return 0;
    
    }

    return 0;
}


//getting names from players
void name(){

    puts("Let's start with your names.");
    puts("Enter player A's name \'O\'");
    scanf("%s",&playera);
    puts("Enter player B's name \'X\'");
    scanf("%s",&playerb);
    

}





//initializes the game
void initializer(){
    int i;
    int j;
    

    for(i=0;i<3;i++){
        for(j=0;j<3; j++){
          a[i][j]=(' ',' ');

        }
    
    }
}





void turner(){

    int t=1;
    int o=1;
    int b,c;
    while(o==1){
    if(t==1){
        puts("It's player A's turn");
        negativefora:
        puts("Where do you want to drop \'O\'");
        scanf("%d%d",&b,&c);
        b=b-1;
        c=c-1;
        if (b>3 || c>3) {
        puts("Enter address place within scope.");
        goto negativefora;
    }

        if(a[b][c]!=' ') 
        {
        
        puts("That place is already taken!");
        goto negativefora;
    }
        a[b][c]='O';
        if(isthatawin()==4){
            return;
        }
        else{
            t--;
        }
        

    }
    else{
        puts("It's player B's turn");
        negativeforb:
        puts("Where do you want to drop \'X\'");
        scanf("%d%d",&b,&c);
        b=b-1;
        c=c-1;


        if (b>3 || c>3) {
        puts("Enter address place within scope.");
        goto negativeforb;
    }


        if(a[b][c]!=' ') {
        puts("That place is already taken!");
        goto negativeforb;
    }
        a[b][c]='X';
        if(isthatawin()==4){
            return;
        }
        else{
            t++;
        }
        

    }
}




}

int isthatawin(){

    int i=0,j=0;
    int u=0;
    for(i=0;i<3;i++){
        //row for a
        if(a[i][j]=='X' && a[i][j+1]=='X'&& a[i][j+2]=='X'){
            system("clear");
            printf("%s won!!!!!!!!!",playera);
            
            return 4;
            


        }
        //row for b
        if(a[i][j]=='O'&& a[i][j+1]=='O'&& a[i][j+2]=='O'){
            system("clear");
            printf("%s won!!!!!!!!!",playerb);
            
            return 4;

        }

        //column for a
        if(a[j][i]=='X'&& a[j+1][i]=='X'&& a[j+2][i]=='X'){
            system("clear");
            printf("%s won!!!!!!!!!",playera);
            
            return 4;

        }

        //column for b
        if(a[j][i]=='O'&& a[j+1][i]=='O'&& a[j+2][i]=='O'){
            system("clear");
            printf("%s won!!!!!!!!!",playerb);
            
            return 4;

        }

        

    }

    
    if(a[0][0]=='X' && a[2][2]=='X' && a[1][1]=='X'){
        system("clear");
        printf("%s won!!!!!!!!",playera);

        return 4;

    } 


    if(a[0][0]=='O' && a[1][1]=='O' && a[2][2]=='O'){
        printf("%s won!!!!!!!!",playerb);
        playagain();
        return 4;

    } 



    

    if(a[0][2]=='X'&& a[1][1]=='X'&& a[2][0]=='X'){
        system("clear");
        printf("%s won!!!!!!!!",playera);
        
        return 4;
    
    }


    if(a[0][2]=='O' && a[1][1]=='O'&& a[2][0]=='O'){
        system("clear");
        printf("%s won!!!!!!!!",playerb);
        
        return 4;
    
    }
 

    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(a[i][j]!=' '){
                u++;
            }
        
        }




    }
    if(u==9){
        system("clear");
        puts("No one won. The game was a draw");
        
        return 4;
        

    }
    drawer();
}



 int playagain(){
        char yn;
        puts("Do you want to play again? [y/n]");
        scanf("%c",&yn);


        if(yn=='y'){
            system("clear");
            welcome();
        }


        else{
            return 0;
        }

    }



//shall be called evverytime a player makes a move
void drawer(){
    
    
    int i;
    for (i=0;i<9;i++){
        if(i==2 || i==5){
            puts("_____|_____|_____");
        }



        else if(i==1 || i==4 || i==7){
            if(i==1)    printf("  %c  |  %c  |  %c  \n",a[0][0],a[0][1],a[0][2]);
            if(i==4)    printf("  %c  |  %c  |  %c  \n",a[1][0],a[1][1],a[1][2]);
            if(i==7)    printf("  %c  |  %c  |  %c  \n",a[2][0],a[2][1],a[2][2]);
        }



        else{
            puts("     |     |     ");
        }

    
    }
}












































   



    

    








