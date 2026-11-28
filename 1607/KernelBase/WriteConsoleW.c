/*
 * XREFs of WriteConsoleW @ 0x18001D180
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInternal @ 0x18001D1B0 (WriteConsoleInternal.c)
 */

BOOL __stdcall WriteConsoleW(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = WriteConsoleInternal(
         (_DWORD)hConsoleOutput,
         (_DWORD)lpBuffer,
         nNumberOfCharsToWrite,
         (_DWORD)lpNumberOfCharsWritten,
         1);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
