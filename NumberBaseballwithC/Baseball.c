#include <stdio.h>
#include <time.h>

void set_answer(int* answer_arr, int size)
{
	int idx = 0;
	while (idx < 3)
	{
		int random = rand() % 9;
		int isExist = 0;

		for (int i = 0; i < idx; i++)
		{
			if (random == answer_arr[i])
			{
				isExist = 1;
				break;
			}
			else isExist = 0;
		}

		if (!isExist) answer_arr[idx++] = random;
	}
}