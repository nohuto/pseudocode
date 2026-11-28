/*
 * XREFs of GetConsoleMode @ 0x180057D40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  HANDLE ConsoleHandle; // rcx
  NTSTATUS v5; // eax
  NTSTATUS v6; // ecx
  BOOL result; // eax
  _DWORD v8[2]; // [rsp+50h] [rbp-108h] BYREF
  DWORD v9; // [rsp+58h] [rbp-100h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-E8h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-D8h] BYREF
  int v12; // [rsp+88h] [rbp-D0h]
  int v13; // [rsp+8Ch] [rbp-CCh]
  int v14; // [rsp+90h] [rbp-C8h]
  _DWORD *v15; // [rsp+98h] [rbp-C0h]
  int v16; // [rsp+A0h] [rbp-B8h]
  DWORD *v17; // [rsp+A8h] [rbp-B0h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v6 = -1073741816;
  }
  else
  {
    InputBuffer = hConsoleHandle;
    v15 = v8;
    v8[0] = 16777217;
    v17 = &v9;
    v8[1] = 4;
    v14 = 12;
    v16 = 4;
    v12 = 1;
    v13 = 1;
    v5 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v5 >= 0 )
    {
      result = 1;
      *lpMode = v9;
      return result;
    }
    v6 = v5;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0;
}
