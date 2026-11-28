/*
 * XREFs of GetNumberOfConsoleInputEvents @ 0x18007C740
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  NTSTATUS v5; // edi
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+28h] [rbp-20h]

  v3 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v7, 16777219LL, 4);
  v4 = 0;
  v5 = v3;
  if ( v3 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  else
    *lpNumberOfEvents = v8;
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
