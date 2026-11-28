/*
 * XREFs of SetConsoleMode @ 0x180058D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  HANDLE ConsoleHandle; // rcx
  int v4; // eax
  _DWORD v6[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v7; // [rsp+58h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-90h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-80h] BYREF
  int v10; // [rsp+88h] [rbp-78h]
  int v11; // [rsp+8Ch] [rbp-74h]
  int v12; // [rsp+90h] [rbp-70h]
  _DWORD *v13; // [rsp+98h] [rbp-68h]
  int v14; // [rsp+A0h] [rbp-60h]
  DWORD *v15; // [rsp+A8h] [rbp-58h]

  v7 = dwMode;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v4 = -1073741816;
  }
  else
  {
    v6[1] = 4;
    v14 = 4;
    v13 = v6;
    InputBuffer = hConsoleHandle;
    v6[0] = 16777218;
    v12 = 12;
    v15 = &v7;
    v10 = 1;
    v11 = 1;
    v4 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v4 >= 0 )
      return 1;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v4);
  return 0;
}
