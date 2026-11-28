/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18001C7CC
 * Callers:
 *     GetConsoleInput @ 0x18001C6F4 (GetConsoleInput.c)
 *     SetConsoleTitleW @ 0x18001EBB0 (SetConsoleTitleW.c)
 *     ReadConsoleOutputInternal @ 0x1800AF580 (ReadConsoleOutputInternal.c)
 *     ReadConsoleOutputString @ 0x1800AF7B0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800AF8AC (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputInternal @ 0x1800AFA30 (WriteConsoleOutputInternal.c)
 *     WriteConsoleOutputString @ 0x1800AFC60 (WriteConsoleOutputString.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18001D274 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
