
#include <stdio.h>
#include <conio.h>
#include <windows.h>

// Send a Windows multimedia volume key
void pressVolumeKey(WORD key)
{
    INPUT input[2] = {0};

    // Key press
    input[0].type = INPUT_KEYBOARD;
    input[0].ki.wVk = key;

    // Key release
    input[1].type = INPUT_KEYBOARD;
    input[1].ki.wVk = key;
    input[1].ki.dwFlags = KEYEVENTF_KEYUP;

    SendInput(2, input, sizeof(INPUT));
}

int main(void)
{
    int ch;

    printf("===== SYSTEM VOLUME CONTROLLER =====\n");
    printf("+ : Increase volume\n");
    printf("- : Decrease volume\n");
    printf("M : Mute / Unmute\n");
    printf("Q : Exit program\n");
    printf("====================================\n");

    while (1)
    {
        printf("\nPress a key: ");
        ch = _getch();

        if (ch == '+' || ch == '=')
        {
            pressVolumeKey(VK_VOLUME_UP);
            printf("Volume increased.\n");
        }
        else if (ch == '-')
        {
            pressVolumeKey(VK_VOLUME_DOWN);
            printf("Volume decreased.\n");
        }
        else if (ch == 'm' || ch == 'M')
        {
            pressVolumeKey(VK_VOLUME_MUTE);
            printf("Mute toggled.\n");
        }
        else if (ch == 'q' || ch == 'Q')
        {
            printf("Program closed.\n");
            break;
        }
        else
        {
            printf("Invalid key! Try +, -, M or Q.\n");
        }
    }

    return 0;
}
