/*
 * XREFs of GetConsoleMode @ 0x1800531A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  HANDLE ConsoleHandle; // rcx
  int v5; // eax
  BOOL result; // eax
  _DWORD v7[2]; // [rsp+50h] [rbp-108h] BYREF
  DWORD v8; // [rsp+58h] [rbp-100h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-E8h] BYREF
  HANDLE InputBuffer; // [rsp+80h] [rbp-D8h] BYREF
  int v11; // [rsp+88h] [rbp-D0h]
  int v12; // [rsp+8Ch] [rbp-CCh]
  int v13; // [rsp+90h] [rbp-C8h]
  _DWORD *v14; // [rsp+98h] [rbp-C0h]
  int v15; // [rsp+A0h] [rbp-B8h]
  DWORD *v16; // [rsp+A8h] [rbp-B0h]

  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v5 = -1073741816;
LABEL_3:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
    return 0;
  }
  InputBuffer = hConsoleHandle;
  v14 = v7;
  v7[0] = 16777217;
  v16 = &v8;
  v7[1] = 4;
  v13 = 12;
  v15 = 4;
  v11 = 1;
  v12 = 1;
  v5 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
  if ( v5 < 0 )
    goto LABEL_3;
  result = 1;
  *lpMode = v8;
  return result;
}
