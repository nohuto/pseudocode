/*
 * XREFs of WriteConsoleInputA @ 0x1800C4FA0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800C4FB4 (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputA(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsWritten, 0);
}
