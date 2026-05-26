#include <stdio.h>
#include <time.h>

int main(void)
{
	srand(time(NULL));
	int answer[3] = { -1 };
	int guess[3] = { -1 };
	int idx = 0, ball = 0, strike = 0;
	int size = sizeof(answer) / sizeof(answer[0]);

	set_answer(answer, size);

	printf("Welcome to Number Baseball Game !!!\n");
	printf("Guess three digits.\n\n");

	while (1)
	{
		ball = 0;
		strike = 0;
		printf("Type your digit(0 0 0) ---> ");
		int gabage = scanf("%d %d %d", guess + 0, guess + 1, guess + 2);


		printf("Your number --> %d %d %d\n", guess[0], guess[1], guess[2]);

		for (idx = 0; idx < size; idx++)
		{
			for (int i = 0; i < size; i++)
			{
				if (guess[idx] == answer[i])
				{
					if (idx == i) strike++;
					else ball++;
				}
			}
		}

		if (strike == 3) break;
		else printf("Count: %d ball %d strike\n\n", ball, strike);
	}

	printf("%d strikes!! You Win!!\n", strike);
	printf("Answer number is %d %d %d\n", answer[0], answer[1], answer[2]);


	return 0;
}