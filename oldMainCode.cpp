//
//
//
////old parsing and file reading
//string line;
//int height{ 0 };
//int	width{ 0 };
//int lineNumber{ 0 };
//int codeLine{ 0 };
//
////we assign height and width, the other way was not able to read double digit numbers
//inputFile >> height >> width;
//
//
//// Here we declare our vector to capture our 2D version of the file, and use a while loop with a for loop nested
//// this helps us create a single line for the file in 1's and 0's
//vector<int> oneDimensionalText;
//
//while (getline(inputFile, line)) {
//	lineNumber += 1; // we keep track of which line we are on
//	codeLine = 0;
//
//
//	for (char character : line) {
//
//		if (isdigit(character)) { // we check for numeric values to assign the height and width, which we can dynamically use later with % to cout in zeroes and ones
//			if (lineNumber < 2) { // we simultanously check for digits, and check to make sure that we have proper numerica values after line 2
//				int value = character - '0';
//				if (height == 0) {
//					//ASCI, allows us to assign for since 4 is 52 so we subtract the string 0 which is 48. Used debugger to find 52
//					//works cited for this:
//					//https://en.cppreference.com/w/cpp/language/character_literal.html			
//					//https://en.cppreference.com/w/cpp/string/byte/isdigit		
//					height = value;
//				}
//				else {
//					width = value;
//
//				}// end else
//			} // end of if lineNumber
//			else {
//				codeLine += 1; // we increase here because for accurate index space
//				cerr << "Error: Invalid character on line " << lineNumber << endl;
//				cerr << "Return code: " << codeLine << endl;
//				return 1;
//			}
//
//		} // end of if isdigit
//		else if (character == 'X') {
//			codeLine += 1; // we increase codeLine to keep track of which index we are on for reporting on errors
//			oneDimensionalText.push_back(0);
//		}
//		else if (character == 'O') {
//			codeLine += 1; // we increase codeLine to keep track of which index we are on for reporting on errors
//			oneDimensionalText.push_back(1);
//		}
//		else if (character == ' ') {
//			continue;
//		}
//		else {
//			cerr << "Error: Invalid character on line" << lineNumber << endl;
//			cerr << "Return code: " << codeLine << endl;
//			return 1;
//		}
//
//	} // end for loop
//
//} // end while loop 

//argument 1 will be the file name and we assign it to ifstream to open the file
//ifstream inputFile(argv[1]);

//Opens file
//checks to make sure that a file exists
//if (!inputFile) {
//	cerr << "There is no file here!";
//	return 1;
//
//}	//end if

//string gameString;
//
//for (int value : oneDimensionalText) {
//if (value == 0) {
//	gameString += '0';
//}
//else {
//	gameString += '1';
//}
//}


//
//for (int vectorInts : oneDimensionalText) {
//	cout << vectorInts;
//} // end for loop that prints flat or 1d text

//cout << '\n';

//for (int i = 0; i < static_cast<int>(oneDimensionalText.size()); i++) {   //we have to cast here so -Wall does not yell at us, we could have used size_t but I prefer casting
//	cout << oneDimensionalText[i];
//	if ((i + 1) % width == 0)
//	{
//		cout << '\n';
//	} // end for loop that prints organized 2d text
//}

	