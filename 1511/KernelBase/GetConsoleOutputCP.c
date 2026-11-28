/*
 * XREFs of GetConsoleOutputCP @ 0x180017290
 * Callers:
 *     ResetThreadUIPreferredLanguage @ 0x18001718C (ResetThreadUIPreferredLanguage.c)
 *     SetThreadPreferredUILanguages @ 0x180060A60 (SetThreadPreferredUILanguages.c)
 * Callees:
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

UINT __stdcall GetConsoleOutputCP()
{
  HANDLE ConsoleHandle; // rcx
  NTSTATUS v1; // eax
  NTSTATUS v2; // ecx
  _DWORD v4[2]; // [rsp+50h] [rbp-108h] BYREF
  UINT v5; // [rsp+58h] [rbp-100h] BYREF
  char v6; // [rsp+5Ch] [rbp-FCh]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-E8h] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-D8h] BYREF
  int v9; // [rsp+88h] [rbp-D0h]
  int v10; // [rsp+8Ch] [rbp-CCh]
  int v11; // [rsp+90h] [rbp-C8h]
  _DWORD *v12; // [rsp+98h] [rbp-C0h]
  int v13; // [rsp+A0h] [rbp-B8h]
  UINT *v14; // [rsp+A8h] [rbp-B0h]

  v6 = 1;
  ConsoleHandle = NtCurrentPeb()->ProcessParameters->ConsoleHandle;
  if ( (__int64)ConsoleHandle <= 0 )
  {
    v2 = -1073741816;
  }
  else
  {
    v4[0] = 0x1000000;
    v12 = v4;
    v4[1] = 8;
    v14 = &v5;
    v11 = 16;
    InputBuffer = 0LL;
    v13 = 8;
    v9 = 1;
    v10 = 1;
    v1 = NtDeviceIoControlFile(ConsoleHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500016u, &InputBuffer, 0x30u, 0LL, 0);
    if ( v1 >= 0 )
      return v5;
    v2 = v1;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
