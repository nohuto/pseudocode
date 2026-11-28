/*
 * XREFs of ConsoleCallServer @ 0x18001D12C
 * Callers:
 *     FillConsoleOutput @ 0x180008FCC (FillConsoleOutput.c)
 *     SetConsoleTextAttribute @ 0x18001C380 (SetConsoleTextAttribute.c)
 *     SetConsoleCursorPosition @ 0x18001C3C0 (SetConsoleCursorPosition.c)
 *     GetConsoleScreenBufferInfoEx @ 0x18001C460 (GetConsoleScreenBufferInfoEx.c)
 *     SetTEBLangID @ 0x18001D0F4 (SetTEBLangID.c)
 *     GetConsoleCP @ 0x18001EC50 (GetConsoleCP.c)
 *     GetNumberOfConsoleInputEvents @ 0x180073450 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x180073840 (FlushConsoleInputBuffer.c)
 *     CreateConsoleScreenBuffer @ 0x1800AF140 (CreateConsoleScreenBuffer.c)
 *     SetLastConsoleEventActive @ 0x1800AFD20 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800AFD50 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleCursorInfo @ 0x1800AFDB0 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800AFE10 (GetLargestConsoleWindowSize.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800AFE84 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800AFF40 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800AFF80 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800AFFD0 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800B0020 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800B0070 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800B0130 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800B0180 (SetConsoleWindowInfo.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18001D274 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
