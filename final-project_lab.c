/***************************
Bryson Weaver 
2.2 assesment
****************************/
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <ctype.h>

//creating function prototypes
int addition();
int subtraction();
int multiplication();
int division();

int main()
{
	//assigning variables
	char userChoice;
	int userAnswer, attempts = 0, correctAnswers = 0;
	time_t current_time;
	char* c_time_string;
	float percentCorrect;
	char myName [] = "Bryson Weaver Main Program Practice Main Menu";
	
	//Name identifier
	puts(myName);
	
	//obtain current time & display it
	current_time = time(NULL);
	c_time_string = ctime(&current_time);
	printf("Current time is %s ", c_time_string);
	srand(time(NULL)); //seeds the random number generator
	
	
	//conditional saying the function will run as long as user does not choose E
	while(userChoice != 'E')
	{		
		//Prompt the user to choose a question or close program	
		printf("Please enter a letter:\n (A) for Addition\n (S) for Subtraction\n");
		printf(" (M) for Multiplication\n (D) for Division\n (E) Exit the program\n");
		//if the user enters a valid response, this stores the input in userChoice
		scanf_s(" %c", &userChoice, 1);
		userChoice=toupper(userChoice);
		
		while (userChoice != 'A' && userChoice != 'S' && userChoice != 'M' && userChoice != 'D' && userChoice != 'E')
	{
		printf("Invalid input. Please enter a valid letter: ");
		scanf_s(" %c", &userChoice, 1);
		userChoice=toupper(userChoice);
	}
		
			//Menu for each problem the user can choose
			switch(userChoice){ 			
				//Gives user an addition question and evaluates the answer, then prints corresponding response
				case('A'):{
			
					if(addition() == 1)
					{
						attempts++;
						correctAnswers++;
					}
					else
					{
						attempts++;
					}
				break;
			}
				//Gives user a subtraction question and evaluates the answer, then prints corresponding response
				case('S'):{
					
					if(subtraction() == 1)
					{
						attempts++;
						correctAnswers++;
					}
					else
					{
						attempts++;
					}
				break;
			}
				//Gives user a multiplication question and evaluates the answer, then prints corresponding response
				case('M'):{
					
					if(multiplication() == 1)
					{
						attempts++;
						correctAnswers++;
					}
					else
					{
						attempts++;
					}
				break;				
			}
				//Gives user a division question and evaluates the answer, then prints corresponding response
				case('D'):{
					
					if(division() == 1)
					{
						attempts++;
						correctAnswers++;
					}
					else
					{
						attempts++;
					}
				break;
			}
				//ends the program and gives user a thank you message.
				case ('E'):
				printf("Thanks for playing! Bye! \n");
				break;
				
				//default response for any non valid response
				default:
				printf("Invalid choice.\n");
				break;
			}
	}
	
	printf("You attempted %d questions and got %d correct. \n", attempts, correctAnswers);
	
	percentCorrect = (1.00*correctAnswers / attempts)*100; 
	 			
	printf("For a percentage correct of %.2f", percentCorrect);			
	
	return 0;
}

//defining functions
int addition()
{
	int num1, num2, num3, correctAnswer, userAnswer, answerTracker;
	
	//generates a number between 0.01 and 10.00
	num1= rand()%100+1;  	
	num2= rand()%100+1; 
	correctAnswer = num1+num2;
	answerTracker = 0;
	
	printf("What is the answer to %d + %d? ", num1, num2);
	scanf_s("%d", &userAnswer);
				
				if(userAnswer == correctAnswer)
				{
				
				printf("Correct!\n");	
				answerTracker = 1;
				}
				else
				printf("Incorrect.\n");
				
				
	return answerTracker;
}

int multiplication() //function for multiplication problem
{
	int num1, num2, num3, correctAnswer, userAnswer, answerTracker;
	
	//generates a number between 0.01 and 10.00
	num1= rand()%100+1;  	
	num2= rand()%100+1; 
	correctAnswer = num1*num2;
	answerTracker = 0; //tracks to see if user answered correctly 
	
	printf("What is the answer to %d x %d? ", num1, num2); 
	scanf_s("%d", &userAnswer);
				
				//displays corresponding response depending on if user answered the question correectly
				if(userAnswer == correctAnswer)
				{			
				printf("Correct!\n");	
				answerTracker = 1;
				}
				else
				printf("Incorrect.\n");

	return answerTracker;
}

int subtraction ()
{
	int num1, num2, num3, correctAnswer, userAnswer, answerTracker;
	
	//generates a number between 0.01 and 10.00
	num1= rand()%100+1;  	
	num2= rand()%100+1; 	
	correctAnswer = num1 - num2;
	answerTracker = 0; //tracks to see if user answered correctly
	
	printf("What is the answer to %d - %d? ", num1, num2); 
	scanf_s("%d", &userAnswer);
				
				
				//displays corresponding response depending on if user answered the question correectly
				if(userAnswer == correctAnswer)
				{		
						
				printf("Correct!\n");	
				answerTracker = 1;
				
				}
				
				else
				printf("Incorrect.\n");

	return answerTracker;
}

int division()
{
	int num1, num2, num3, correctAnswer, userAnswer, answerTracker;
	
	//generates a number between 0.01 and 10.00
	num1= rand()%100+1;  	
	num2= rand()%100+1; 	
	answerTracker = 0;
	
	if (num1 < num2) 
	{
	num3=num1; 
	
	num1=num2; 
	
	num2=num3; 
	} 
	
	correctAnswer = num1 / num2;
	
	printf("What is the answer to %d / %d? ", num1, num2); 
	scanf("%d", &userAnswer);
				
				
				//displays corresponding response depending on if user answered the question correectly
				if(userAnswer == correctAnswer)
				{				
				
				printf("Correct!\n");
				answerTracker = 1;
					
				}
				
				else
				printf("Incorrect.\n");

return answerTracker; 				
}
	



	
	
