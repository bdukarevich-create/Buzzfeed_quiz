#include <iostream>
using namespace std;
int main () {
    char ans;
    int sre=0; 

std::cout<<"Welcome to this quiz, which tells you what school supply you are based on how you answer the 10 questions that will be asked.\n";
std::cout<<"This is in the style of a Buzzfeed or Wikihow quiz, whichever one you are familiar with more.\n";
std::cout<<"Anyways. Lets begin. \n";
std::cout<<"Question 1: It's 7:55 AM and first period starts at 8:00. Where are you?\n";
std::cout<<R"(
	 a) Already sitting at my desk with my binder color-coded.
	 b) Power-walking down the hall holding an iced coffee and a prayer.
	 c) Still in bed convincing myself I have a mild fever.
)"<<"\n";
std::cin>>ans;
if (ans=='a'||ans=='A') {sre +=1;}
else if (ans=='b'||ans=='B') {sre +=2;}
else {sre +=3;}

std::cout<< R"(Question 2: The teacher says, 'Partner up for a group project'. Your immediate reaction:
	 a) Make direct eye contact with the smartest kid in class.
	 b) Awkwardly stare at my desk until someone adopts me.
	 c) Accept that I am doing 95% of the slides at 11:58 PM tonight.)"<<"\n";

    std::cin>>ans;
if (ans=='a'||ans=='A') {sre +=1;}
else if (ans=='b'||ans=='B') {sre +=2;}
else {sre +=3;}

std::cout<< R"(Question 3: What does your backpack actually weigh right now? 
            a) Normal- just a laptop, a pencil pouch, and a few folders
            b) Way too light, only some papers and no writing utensils at all
            c) How did I even manage to shove a supermassive black hole in this?)"<<"\n";
            std::cin>>ans;
            if (ans=='a'||ans=='A') {sre +=1;}
        else if (ans=='b'||'B') {sre +=2;}
        else {sre +=3;}

std::cout<< R"(Question 4: Your chromebook is at 4% battery and your teacher announces a surprise quiz. You:
               a) Pull out my own charger like a responsible citizen
               b) Sprint across the room to fight the other three people for the single working wall outlet
               c) Speedrun the entire 20 question quiz in 45 seconds before the chromebook dies)"<<"\n";
               std::cin>>ans;
               if (ans=='a'||ans=='A'){sre +=1;}
               else if (ans=='b'||ans=='B') {sre +=2;}
               else {sre +=3;}

std::cout<<R"(Question 5: How do you take notes in class?
              a) Neat bullet points with highlighting
              b) It looks like an alien language, but you swear you can read it
              c) Snap a blurry picture and never think of it again)"<<"\n";














}