

# Compiler
GPP = g++

# Flags
GPPFLAGS = -Wall -Wextra -Werror -std=c++20

# Archive tool
AR = ar
ARFLAGS = -rcs

# Output
HWNUM = HW5
LIB = $(HWNUM).a

# Source files (ONLY what should be graded)
SRC = GameOfLife.cpp BasicGOL.cpp ThreeStateGOL.cpp WrapAroundGOL.cpp

# Object files
OBJ = $(SRC:.cpp=.o)

# Default target
all: $(LIB)

# Build archive
$(LIB): $(OBJ)
	$(AR) $(ARFLAGS) $(LIB) $(OBJ)

# Compile .cpp to .o
%.o: %.cpp
	$(GPP) $(GPPFLAGS) -c $< -o $@

# Clean build files
clean:
	rm -f $(OBJ) $(LIB)