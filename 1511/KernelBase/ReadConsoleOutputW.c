/*
 * XREFs of ReadConsoleOutputW @ 0x180074530
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputInternal @ 0x180074554 (ReadConsoleOutputInternal.c)
 */

BOOL __stdcall ReadConsoleOutputW(
        HANDLE hConsoleOutput,
        PCHAR_INFO lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpReadRegion)
{
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 1;
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _BYTE))ReadConsoleOutputInternal)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpBuffer,
           dwBufferSize,
           dwBufferCoord,
           (__int64)lpReadRegion,
           v6);
}
