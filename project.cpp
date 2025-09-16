#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int H;
int H2;

void alphagHard(int chances){
	
	srand(time(0));
  cout<<"\nGuess the Alphabet \n\n------\nInstructions:\n";
  cout<<" 1. Guess the Alphabet letter.\n";
  cout<<" 2. You are allowed to make one guess at a time.\n";
  cout<<" 3. Each game has "<<chances<<" tries to guess the correct Alphabet.\n";
  cout<<" 4. Once you have used up all your tries, you lose the game.\n";
  cout<<" 5. You need to guess in Small letters not in Capital.\n";
  cout<<" \n \nGOOD LUCK!\n";
  cout<<"Hard:\n ";
  
  char secretletter= 'a'+rand()%26;

  char guess;
  int guesscount=0;
  bool outofguesses = false;
  
  
  while(secretletter != guess && !outofguesses){
  
  if (guesscount < chances)
  {
    int remaining= chances - guesscount;
  cout<<"Enter a letter: "<<remaining<<" tries left. What is the Alphabet?\n ";
  cout<<"====>";
  cin>> guess;
  guesscount++;
  
  if(guess < secretletter){
    cout<<"Wrong! Your guess was too low...\n\n";  
  }
  else if (guess >secretletter)
  {
    cout<<"Wrong! Your guess was too high ...\n\n";
  }
  
  } else{
    outofguesses= true;
  }
  
  }
  if(outofguesses){
    cout<<"\n  You lost the game\n ";
    cout<<"The secret Consonant was: "<<secretletter<<"\n\n";
  }else{
    cout<<"\n  Correct! You Won the game with "<<guesscount<<" tries! \n\n";
    H2=guesscount;
  }

}

void alphagMedium(int chances){
	
	srand(time(0));
  cout<<"\nGuess the Consonant \n------\nInstructions:\n";
  cout<<" 1. Guess the Consonant letter.\n";
  cout<<" 2. You are allowed to make one guess at a time.\n";
  cout<<" 3. Each game has "<<chances<<" tries to guess the correct Consonant.\n";
  cout<<" 4. Once you have used up all your tries, you lose the game.\n";
  cout<<" 5. A Consonant is all the letters except: a,e,i,o,u.\n";
  cout<<" 6. You need to guess in Small letters not in Capital.\n";
  cout<<" \n \nGOOD LUCK!\n";
  cout<<"Medium:\n "; 
  char secretletter;
  do{
  
  secretletter= 'a'+rand()%26;

}while(secretletter=='a'||secretletter=='e'||secretletter=='i'||secretletter=='o'||secretletter=='u');

  char guess;
  int guesscount=0;
  bool outofguesses = false;
  
  
  while(secretletter != guess && !outofguesses){
  
  if (guesscount < chances)
  {
    int remaining= chances - guesscount;
  cout<<"Enter a letter: "<<remaining<<" tries left. What is the Consonant?\n ";
  cout<<"====>";
  cin>> guess;
  guesscount++;
  
  if(guess < secretletter){
    cout<<"Wrong! Your guess was too low...\n\n";  
  }
  else if (guess >secretletter)
  {
    cout<<"Wrong! Your guess was too high ...\n\n";
  }
  
  } else{
    outofguesses= true;
  }
  
  }
  if(outofguesses){
    cout<<"\n  You lost the game\n ";
    cout<<"The secret Consonant was: "<<secretletter<<"\n\n ";
  }else{
    cout<<"\n  Correct! You Won the game with "<<guesscount<<" tries! \n\n ";
    H2=guesscount;
  }

}

void alphapetgameEasy(int chances){
 
  srand(time(0));
  cout<<"\nGuess the Vowel \n------\nInstructions:\n";
  cout<<" 1. Guess the Vowel letter.\n";
  cout<<" 2. You are allowed to make one guess at a time.\n";
  cout<<" 3. Each game has "<<chances<<" tries to guess the correct Vowel.\n";
  cout<<" 4. Once you have used up all your tries, you lose the game.\n";
  cout<<" 5. A Vowel is one of these letters: a,e,i,o,u.\n";
  cout<<" 6. You need to guess in Small letters not in Capital.\n";
  cout<<" \n \nGOOD LUCK!\n";
  cout<<"Easy:\n ";  //
        
   char arrayvowel []={'a','e','i','o','u'};
     
  int randomindex = rand()% 4;
    char  secretletter=  arrayvowel[randomindex];
  
  char guess;
  int guesscount=0;
  bool outofguesses = false;
  
  
  while(secretletter != guess && !outofguesses){
  
  if (guesscount < chances)
  {
    int remaining= chances - guesscount;
  cout<<"Enter a letter: "<<remaining<<" tries left. What is the Vowel?  \n ";
  cout<<"====>";
  cin>> guess;
  guesscount++;
  
  if(guess < secretletter){
    cout<<"Wrong! Your guess was too low...\n\n";  
  }
  else if (guess >secretletter)
  {
    cout<<"Wrong! Your guess was too high ...\n\n";
  }
  
  } else{
    outofguesses= true;
  }
  
  }
  if(outofguesses){
    cout<<"\n  You lost the game\n ";
    cout<<"The secret Vowel was: "<<secretletter<<"\n\n ";
  }else{
    cout<<"\n  Correct! You Won the game with "<<guesscount<<" tries! \n\n ";
    H2=guesscount;
  }
}

 int alphamenu(){
 
  int difficulty ; 
    
   do{
   	   
   cout<<"\nYou've chosen to play the Alphabet game! \n------ \nPlease select a difficulty level:\n";
   cout<<"1. Easy (Vowels)\n2. Medium (Consonants)\n3. Hard (All)\n4. Return to main menu \n====> "; 
  cin>> difficulty;
  
  if(difficulty == 1){
  alphapetgameEasy(2);
  }
  if(difficulty == 2){
  alphagMedium(4);    
  }
  if(difficulty == 3){
  alphagHard(5);    
  }
    
    
  }while(difficulty !=4);
  
  return difficulty;
  
}

int returnscore(int guesscount){
int H=guesscount;
	return H;
}

void numgame(int range, int chances,string lvl){
  srand(time(0));
  cout<<"\nGuess the Number \n\n------\nInstructions:\n ";
  cout<<" 1. Guess the number based on the gaven range.\n ";
  cout<<" 2. You are allowed to make one guess at a time.\n ";
  cout<<" 3. Each game has "<<chances<<" tries to guess the correct number.\n ";
  cout<<" 4. Once you have used up all your tries, you lose the game.\n ";
  cout<<" \n \nGOOD LUCK!\n";
  cout<<lvl<<endl;
      
  int secretnum = rand()% range +1;
  int guess;
  int guesscount=0;
  bool outofguesses = false;
  
  
  while(secretnum != guess && !outofguesses){
  
  if (guesscount < chances)
  {
    int remaining= chances - guesscount;
  cout<<"Enter guess number from 1 to "<<range<<". "<<remaining<<" tries left.\n ";
  cout<<"====>";
  cin>> guess;
  guesscount++;
  
  if(guess < secretnum){
    cout<<"Wrong! Your guess was too low...\n\n";
  }
  else if (guess >secretnum)
  {
    cout<<"Wrong! Your guess was too high...\n\n";
  }
  
  } else{
    outofguesses= true;
  }
  
  }
  if(outofguesses){
    cout<<"\n  You lost the game!\n ";
    cout<<"The secret number was: "<<secretnum<<"\n\n ";
  }else{
    cout<<"\n  Correct! You Won the game with "<<guesscount<<" tries!\n \n ";
    H=guesscount;
  }
}


int playnummenu(){
	int A;
	do {
		
	cout<<"\nYou've chosen to play the Numbers game!\n------"<<endl;
	cout<<"Please select a difficulty level:"<<endl;
	cout<<" 1. Easy \n 2. Medium \n 3. Hard \n 4. Return to main menu"<<endl;
	cout<<"====>";
	cin>>A;
	switch(A){
		case 1:
			numgame(15,5,"Easy:\n");
			break;
			
		case 2:
			numgame(20,4,"Medium:\n");
			break;
		
		case 3:
			numgame(40,3,"Hard:\n");
			break;
		
		case 4:
		break;	
		
		default:
			cout<<"Invalid input, please choose again"<<endl;
			break;
	}
	
} while(A!=4);
	return A;
}
void highscoreprint(){
	
	cout<<"\nYou've chosen to see your Highscore!\n------\n";
	
	if(H==0){
		cout<<"Numbers highest score: You haven't played yet :)"<<endl;
	}
	else{
		int highestscoreN=5;
		if(H<highestscoreN){
			highestscoreN=H;
		}
		cout<<"Numbers highest score: Only "<<highestscoreN<<" tries used!"<<endl;
	}
	if(H2==0){
		
		cout<<"Alphabet highest score: You haven't played yet :)"<<endl;
	}
	else{
		int highestscoreA=5;
		if(H2<highestscoreA){
			highestscoreA=H2;
		}
		cout<<"Alphabet highest score: Only "<<highestscoreA<<" tries used!"<<endl;
	}
}

void printcred(){
	cout<<"\nMade by the 2 GLORIUOS hands of Haneen. \nand the 2 DISTINGUISHED SPECTACULAR hands of Mazen.\n"<<endl;
	cout<<"Student name: Hanin Abuhasirah.  Student ID: 210209350."<<endl;
	cout<<"Student name: Mazen Matran.      Student ID: 210209306."<<endl;
	cout<<"Course of study: Object Oriented Programming 2 (OOP2)."<<endl;
}

int main(){
		int choice;
	do {
		cout<<"\nWelcome to the guessing game!"<<endl;
		cout<<"------"<<endl;
		cout<<" 1. Play the Numbers game. \n 2. play the Alphabet game. \n 3. Highest score. \n 4. Credits. \n 5. Quit."<<endl;
		cout<<"\nEnter your choice ====>";
		cin>>choice;
		
		switch(choice){
			int B;
			int C;
			case 1:
				B= playnummenu();
				if (B==4){
					break;
				}
				
			case 2:
				C=alphamenu();
				if(C==4){
					break;
				}
		    
		    case 3:
		    	highscoreprint();
		    	break;
		    	
		    case 4:
			    printcred();
				break;	
				
				
				
		}
	} while(choice !=5);
	cout<<"Goodbye have fun with your life!"<<endl;
return 0;
}




