/*
 * XREFs of ReadConsoleOutputW @ 0x1800AF860
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x1800AF580 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputW(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  int v6; // [rsp+28h] [rbp-10h]

  LOBYTE(v6) = 1;
  return ReadConsoleOutputInternal(
           (__int64)hConsoleOutput,
           lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           lpReadRegion,
           v6);
}
