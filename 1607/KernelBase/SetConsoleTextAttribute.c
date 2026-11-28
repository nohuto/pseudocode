/*
 * XREFs of SetConsoleTextAttribute @ 0x18001C380
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  WORD v5; // [rsp+28h] [rbp-70h]

  v5 = wAttributes;
  v2 = ConsoleCallServer(hConsoleOutput, v4, 33554445LL, 2LL);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
