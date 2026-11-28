/*
 * XREFs of GetConsoleScreenBufferInfo @ 0x18001C400
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleScreenBufferInfoEx @ 0x18001C460 (GetConsoleScreenBufferInfoEx.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfo(HANDLE hConsoleOutput, PCONSOLE_SCREEN_BUFFER_INFO lpConsoleScreenBufferInfo)
{
  _CONSOLE_SCREEN_BUFFER_INFOEX ConsoleScreenBufferInfoEx; // [rsp+20h] [rbp-68h] BYREF

  ConsoleScreenBufferInfoEx.cbSize = 96;
  if ( !GetConsoleScreenBufferInfoEx(hConsoleOutput, &ConsoleScreenBufferInfoEx) )
    return 0;
  lpConsoleScreenBufferInfo->dwSize = ConsoleScreenBufferInfoEx.dwSize;
  lpConsoleScreenBufferInfo->dwCursorPosition = ConsoleScreenBufferInfoEx.dwCursorPosition;
  lpConsoleScreenBufferInfo->wAttributes = ConsoleScreenBufferInfoEx.wAttributes;
  lpConsoleScreenBufferInfo->srWindow = ConsoleScreenBufferInfoEx.srWindow;
  lpConsoleScreenBufferInfo->dwMaximumWindowSize = ConsoleScreenBufferInfoEx.dwMaximumWindowSize;
  return 1;
}
