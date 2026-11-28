/*
 * XREFs of GetConsoleCursorInfo @ 0x180083890
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  NTSTATUS v5; // edi
  _BYTE v7[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v8; // [rsp+28h] [rbp-70h]
  unsigned __int8 v9; // [rsp+2Ch] [rbp-6Ch]

  v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v7, 33554437LL, 8);
  v4 = 0;
  v5 = v3;
  if ( v3 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  }
  else
  {
    lpConsoleCursorInfo->dwSize = v8;
    lpConsoleCursorInfo->bVisible = v9;
  }
  LOBYTE(v4) = v5 >= 0;
  return v4;
}
