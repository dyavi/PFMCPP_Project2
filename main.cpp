#include <iostream>

template<typename ...T>
void ignoreUnused(T&&...) { }

/*
Project 2 - Part 1 / 1
video: Chapter 2 - Part 3
 Declarations Tasks

 Create a branch named Part1

 Purpose:  This project will teach you how to declare variables and free functions.  
 This will be the first project where the code you write will be compiled and you will be responsible for making sure it compiles before submitting it for review.


 1) Write down the names of the 6 major primitive types available in C++  here:
 int
 unsigned int
 float
 double
 bool
 char






2) for each primitive type, write out 3 variable declarations inside the variableDeclaration() function on line 59.
    a) give each variable declaration an initial value
        - just ignore wchar_t. you do not need to declare 3 variables of type 'wchar_t'
        - 'void' is a return type. you do not need to declare 3 variables of type 'void'.
    b) at the end of the function, call ignoreUnused once and pass all of your variables to it. see line 71 for an example

3) Declare 10 free functions
    each declaration should have a random number of parameters in the function parameter list.
    When naming your parameters, choose names that are relevant to the task implied by the function's name.
    remember:
    Name functions what they do
        takeDogForWalk(int distanceInYards);
    Name variables what they are.
        int numStepsSinceStart;

4) add { ignoreUnused( ); } after each declaration in place of the closing semicolon
5) pass each of your function parameters to the ignoreUnused function like you did in b)
6) if your function returns something other than void, add 'return { };' at the end of it.
7) provide default values for an arbitrary number of parameters in the function parameter list.

8) consult the coding style guide found in the Readme.MD and adjust the formatting of your 10 functions.  At this point, you might have something that looks like this:
    float someFunc2(bool yes, int bar=2) { ignoreUnused(yes, bar ); return { }; }
    This does not conform with the coding standard for this course (check the Readme.MD) and needs to be corrected

9) in the main function at the end: 
    for each of those functions declared, 
        a) write out how the function would look if called with correct arguments
        b) if the function returned anything, store it in a local variable via the 'auto' keyword.
        c) pass the local variables to ignoreUnused() as you did in 2b)
    see main() for an example of this.

10) click the [run] button.  Clear up any errors or warnings as best you can.
 */

//2)
void variableDeclarations()
{
    //example:
    int number = 2; //declaration of a variable named "number", that uses the primitive type 'int', and the variable's initial value is '2'
    
    int synthOscillatorType = 0;
    int synthWaveform = 1;
    int synthFilterType = 2;

    unsigned int synthSampleRate = 44100;
    unsigned int synthBufferSize = 512;
    unsigned int synthBlockSize = 128;

    float synthDelayTime = 0.5f;
    float synthFeedback = 0.75f;
    float synthMixValue = 0.5f;

    double synthCutoffFrequency = 1000.0;
    double synthResonance = 0.7;
    double synthGain = 0.5;

    bool synthIsOn = true;
    bool synthDelayIsBypassed = false;
    bool synthFilterIsBypassed = false;
    

    char synthBrandMoog = 'M';
    char synthBrandRoland = 'R';
    char synthBrandKorg = 'K';
    
    ignoreUnused(number, synthOscillatorType, synthWaveform, synthFilterType, synthSampleRate, synthBufferSize, synthBlockSize, synthDelayTime, synthFeedback, synthMixValue, synthCutoffFrequency, synthResonance, synthGain, synthIsOn, synthDelayIsBypassed, synthFilterIsBypassed, synthBrandMoog, synthBrandRoland, synthBrandKorg); //passing each variable declared to the ignoreUnused() function
}

/*
 10 functions
 example:
 note: this example shows the result after completing steps 3-8
 */
bool rentACar(int rentalDuration, int carType = 0)  //function declaration with random number of arguments, arbitrary number of arguments have default value
{ 
    ignoreUnused(rentalDuration, carType); //passing each function parameter to the ignoreUnused() function
    return {}; //if your function returns something other than void, add 'return {};' at the end of it.
} 

/*
 1) Compute the total cost of an item given its cost and quantity.
 */
float calculateTotalCost(float itemCost, int quantity = 1)
{
    ignoreUnused(itemCost, quantity);
    return {};
}

/*
 2) Deposit money into an account given the amount and the account number.
 */
double depositMoney(double amount, int accountNumber, bool isChecking = true, double interestRate = 0.01)
{
    ignoreUnused(amount, accountNumber, isChecking, interestRate);
    return {};
}

/*
 3) Run a marathon given the distance (in killometers) and the number of laps.
 */
void runMarathon(float distanceInKm, int laps = 10)
{
    ignoreUnused(distanceInKm, laps);
}

/*
 4) Check if a student has passed a test given their score and the passing score.
 */
bool hasPassedTest(int score, int passingScore = 60)
{
    ignoreUnused(score, passingScore);
    return {};
}

/*
 5) Get student's grade given their score.
 */
char getStudentGrade(float score)
{
    ignoreUnused(score);
    return {};
}

/*
 6) Check if a person is eligible to vote given their age and citizenship status.
 */
bool isEligibleToVote(int age, bool isCitizen = true)
{
    ignoreUnused(age, isCitizen);
    return {};
}

/*
 7) Simple BMI calculator given weight and height.
 */
float calculateBMI(float weight, float height)
{
    ignoreUnused(weight, height);
    return {};
}

/*
 8) Calculate the area of a square given the side length.
 */
unsigned int calculateAreaOfSquare(unsigned int sideLength)
{
    ignoreUnused(sideLength);
    return {};
}

/*
 9) Drive kids to school given if it's a school day and the number of kids.
 */
void driveKidsToSchool(bool isSchoolDay, int numberOfKids = 20)
{
    ignoreUnused(isSchoolDay, numberOfKids);
}

/*
 10) Get the minimum number of days to complete the PFM::C++ course given the number of projects, and the average task completion time (including reviews).
 */
int getMinimumNumberOfDaysToCompletePFMCourse(int numberOfProjects=9, float averageTaskCompletionTimeInHours = 24.0f)
{
    ignoreUnused(numberOfProjects, averageTaskCompletionTimeInHours);
    return {};
}

/*
 MAKE SURE YOU ARE NOT ON THE MASTER BRANCH

 Commit your changes by clicking on the Source Control panel on the left, entering a message, and click [Commit and push].

 If you didn't already: 
    Make a pull request after you make your first commit
    pin the pull request link and this repl.it link to our DM thread in a single message.

 send me a DM to review your pull request when the project is ready for review.

 Wait for my code review.
 */

int main()
{
    //example of calling that function, storing the value, and passing it to ignoreUnused at the end of main()
    auto carRented = rentACar(6, 2); 

    //1)
    auto totalCost = calculateTotalCost(10.0f, 5);

    //2)
    auto deposit = depositMoney(100.0, 12345, true, 0.01);

    //3)
    runMarathon(42.195f, 10);

    //4)
    auto studentHasPassedTest = hasPassedTest(75, 60);

    //5)
    auto studentGrade = getStudentGrade(85.5f);

    //6)
    auto iAmNotEligibleToVote = isEligibleToVote(17, false);

    //7)
    auto myBmiGivenMyWeightAndHeight = calculateBMI(70.0f, 1.75f);

    //8)
    auto areaOfSquare = calculateAreaOfSquare(5);

    //9)
    driveKidsToSchool(true, 20);

    //10)
    auto minimumNumberOfDaysToCompletePFMCourse = getMinimumNumberOfDaysToCompletePFMCourse(9, 24.0f);


    ignoreUnused(carRented, totalCost, deposit, studentHasPassedTest, studentGrade, iAmNotEligibleToVote, myBmiGivenMyWeightAndHeight, areaOfSquare, minimumNumberOfDaysToCompletePFMCourse);
    std::cout << "good to go!" << std::endl;
    return 0;    
}
