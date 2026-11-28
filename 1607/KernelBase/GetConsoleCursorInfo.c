/*
 * XREFs of GetConsoleCursorInfo @ 0x1800AFDB0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001D12C (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo)
{
  NTSTATUS v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v6; // [rsp+28h] [rbp-70h]
  unsigned __int8 v7; // [rsp+2Ch] [rbp-6Ch]

  v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v5, 33554437LL, 8);
  if ( v3 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    return 0;
  }
  else
  {
    lpConsoleCursorInfo->dwSize = v6;
    lpConsoleCursorInfo->bVisible = v7;
    return 1;
  }
}
