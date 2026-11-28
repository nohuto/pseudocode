/*
 * XREFs of ReadConsoleInputA @ 0x1800C1F50
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x18000C800 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
