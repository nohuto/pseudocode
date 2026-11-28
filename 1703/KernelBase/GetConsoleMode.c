/*
 * XREFs of GetConsoleMode @ 0x180059AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  HANDLE ConsoleHandle; // rcx
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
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
    goto LABEL_6;
  }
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
  v6 = v5;
  if ( v5 < 0 )
  {
    v6 = v5;
LABEL_6:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
    return v6 >= 0;
  }
  *lpMode = v9;
  return v6 >= 0;
}
