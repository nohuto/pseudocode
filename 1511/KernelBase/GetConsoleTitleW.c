/*
 * XREFs of GetConsoleTitleW @ 0x180053B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

DWORD __stdcall GetConsoleTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  DWORD v4; // ebx
  DWORD v5; // edx
  HANDLE ConsoleHandle; // rcx
  int v7; // esi
  _DWORD v9[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v10; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v11; // [rsp+5Ch] [rbp-A4h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  __int64 InputBuffer; // [rsp+D0h] [rbp-30h] BYREF
  int v14; // [rsp+D8h] [rbp-28h]
  int v15; // [rsp+DCh] [rbp-24h]
  int v16; // [rsp+E0h] [rbp-20h]
  _DWORD *v17; // [rsp+E8h] [rbp-18h]
  int v18; // [rsp+F0h] [rbp-10h]
  DWORD *v19; // [rsp+F8h] [rbp-8h]
  DWORD v20; // [rsp+100h] [rbp+0h]
  LPWSTR v21; // [rsp+108h] [rbp+8h]

  v4 = 0;
  v5 = 2 * nSize;
  if ( !v5 )
    goto LABEL_6;
  v11 = 1;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v7 = -1073741816;
  }
  else
  {
    v17 = v9;
    v19 = &v10;
    v9[1] = 8;
    v18 = 8;
    v20 = v5;
    v9[0] = 33554452;
    v16 = 16;
    InputBuffer = 0LL;
    v14 = 1;
    v15 = 2;
    v21 = lpConsoleTitle;
    v7 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x40u, 0LL, 0);
    if ( v7 >= 0 )
    {
      v4 = v10;
      goto LABEL_5;
    }
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
LABEL_5:
  if ( v7 < 0 )
    return 0;
LABEL_6:
  if ( v4 >= nSize )
  {
    if ( nSize )
      lpConsoleTitle[nSize - 1] = 0;
  }
  else
  {
    lpConsoleTitle[v4] = 0;
  }
  return v4;
}
