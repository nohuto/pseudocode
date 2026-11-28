/*
 * XREFs of ReadConsoleW @ 0x1800086C0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x1800086F0 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleW(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v6; // ebx
  BOOL result; // eax

  ConsoleInternal = ReadConsoleInternal(hConsoleInput, (__int64)pInputControl, 1);
  v6 = ConsoleInternal;
  result = 1;
  if ( ConsoleInternal < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
    if ( v6 != -1073741536 )
      return 0;
  }
  return result;
}
