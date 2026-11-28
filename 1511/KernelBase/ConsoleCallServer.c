/*
 * XREFs of ConsoleCallServer @ 0x18002C318
 * Callers:
 *     FillConsoleOutput @ 0x1800070DC (FillConsoleOutput.c)
 *     SetTEBLangID @ 0x18002C2E0 (SetTEBLangID.c)
 *     GetConsoleScreenBufferInfoEx @ 0x180062A90 (GetConsoleScreenBufferInfoEx.c)
 *     SetConsoleCursorPosition @ 0x18006CF10 (SetConsoleCursorPosition.c)
 *     SetConsoleTextAttribute @ 0x18006E4D0 (SetConsoleTextAttribute.c)
 *     GetConsoleCP @ 0x18006FC20 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180070870 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180070D20 (FlushConsoleInputBuffer.c)
 *     CreateConsoleScreenBuffer @ 0x1800B0700 (CreateConsoleScreenBuffer.c)
 *     SetLastConsoleEventActive @ 0x1800B0E20 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800B0E50 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleCursorInfo @ 0x1800B0EB0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800B0F10 (GetLargestConsoleWindowSize.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800B0F84 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800B1040 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800B1080 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800B10D0 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800B1120 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800B1170 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800B1230 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800B1280 (SetConsoleWindowInfo.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18002C454 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
