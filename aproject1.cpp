#include <iostream>
#include <cstdlib>
using namespace std;

enum enS_P_SC {stone = 1 ,paper = 2,scissor = 3};
enum enWiner {win = 1, loss =2 ,draw =3};

enS_P_SC return_ston_or_paper_or_scissor(int your_choose)
{
    if (your_choose == 1)
    {
        return enS_P_SC::stone;
    }
    if (your_choose == 2)
    {
        return enS_P_SC::paper;
    }
    if (your_choose == 3)
    {
        return enS_P_SC::scissor;
    }
}

int ReadNumber(int from, int to)
{
    int randNum =rand()%(to -from +1)+from;
    return randNum;
}

int read_how_many_rounds()
{
    int round;
    cout<<"enter how many rounds 1 to 10?? ";
    cin >>round;
    return round;
}

int   read_your_choose()
{
    int your_choose;
    cout<<"Your choice : stone[1] ,paper[2] ,scisser[3]?? ";
    cin >>your_choose;
    return your_choose;
}

int read_computer_choose()
{
    int computer_choose = ReadNumber(1, 3);
    return computer_choose;
}

enWiner compar_to_chooses(int user, int computer)
{
    if ( !(user==3 && computer==1)&& (return_ston_or_paper_or_scissor(user) > return_ston_or_paper_or_scissor(computer)|| (user==1 && computer==3)))
    {
        // 2 =  Background, 7 =  Text
        system("color 27"); 
        return enWiner::win;
    }
     if (return_ston_or_paper_or_scissor(user) < return_ston_or_paper_or_scissor(computer)|| (user==3 && computer==1))
    {
        system("color 47");
        cout<<"\a";
        return enWiner::loss;
    }
     if (return_ston_or_paper_or_scissor(user) == return_ston_or_paper_or_scissor(computer))
    {
        system("color 67");
        return enWiner::draw;
    }
}

string your_choice_refard_word(enS_P_SC choice)
{
    string word ="";
    switch (choice)
    {
        case enS_P_SC::stone: word="ston" ; break;
        case enS_P_SC::paper: word="paper" ; break;
        case enS_P_SC::scissor: word="scissor"  ;break;
        
        default:word="\n"
        ;break;
    }
    return word;
}

string result_name_winner(enWiner winers)
{
    string word = "";
    switch (winers)
    {
        case enWiner::win: word = "player win"; break;

        case enWiner::loss: word = "computer win"; break;

        case enWiner::draw: word = "no winner"; break;

        default:word ="\n";
        break;
    }  
    return word;
} 

string how_is_win(int arr[3])
{
    string word = "";
    if (arr[0] > arr[1])
    {
        word= "player win.";
    }
    else
        if (arr[0] < arr[1])
        {
            word=  "computer win.";
        }
        else
        {
            word= "there is no winner";
        }
    return word;
        
    
}

void print_result_to_one_round(int round,int arr[3])
{
    int your_choice= read_your_choose();
    int computer_choice= read_computer_choose();

    cout<<"\n____________round["<<round<<"]__________________\n\n";
    cout<<"player choice : "<<your_choice_refard_word(return_ston_or_paper_or_scissor(your_choice))<<endl;
    cout<<"computer choice : "<<your_choice_refard_word(return_ston_or_paper_or_scissor(computer_choice))<<endl;
    cout<<"round winner : ["<<result_name_winner(compar_to_chooses(your_choice, computer_choice))<<"]"<<endl;
    cout<<"___________________________________________________\n\n";

    if (compar_to_chooses(your_choice, computer_choice) == enWiner::win)
    {
        arr[0] +=1;
    }
    if (compar_to_chooses(your_choice, computer_choice) == enWiner::loss)
    {
        arr[1]+=1;
    }
    if (compar_to_chooses(your_choice, computer_choice) == enWiner::draw)
    {
        arr[2] +=1;
    }
}

void print_window_to_game_over(int round, int arr[3])
{
    cout<<"\t\t____________________________________________\n";
    cout<<"\t\t\t\tGAME OVER\n";
    cout<<"\t\t____________________________________________\n";
    cout<<"\t\t Game round       : "<<round<<endl;
    cout<<"\t\t Player won times : "<<arr[0]<<endl;
    cout<<"\t\t Computer won times : "<<arr[1]<<endl;
    cout<<"\t\t Draw times : "<<arr[2]<<endl;
    cout<<"\t\t finaly winner : "<<how_is_win(arr)<<endl;
    cout<<"\t\t____________________________________________\n";

}

void start_game()
{
    int round;
    char ansar;
    int arr[3]={0,0,0};

    do
    {
        round=read_how_many_rounds();
        for (int i = 1; i <= round; i++)
        {
            print_result_to_one_round(i, arr);

        }
        print_window_to_game_over(round, arr);
        arr[0] =0;
        arr[1] =0;
        arr[2] =0;

        cout<<"do you want to play again? y/n?";
        cin >>ansar;
        system("cls");

    } while (ansar == 'y');
    
}

int main() 
{

    start_game();
    
    return 0;
}