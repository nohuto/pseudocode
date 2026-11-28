/*
 * XREFs of WriteConsoleOutputString @ 0x1800AFC60
 * Callers:
 *     WriteConsoleOutputAttribute @ 0x1800AF990 (WriteConsoleOutputAttribute.c)
 *     WriteConsoleOutputCharacterA @ 0x1800AF9D0 (WriteConsoleOutputCharacterA.c)
 *     WriteConsoleOutputCharacterW @ 0x1800AFA00 (WriteConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C7CC (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleOutputString(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  NTSTATUS v7; // eax
  int v9; // [rsp+40h] [rbp-88h] BYREF
  __int64 v10; // [rsp+48h] [rbp-80h]
  _DWORD v11[30]; // [rsp+50h] [rbp-78h] BYREF

  v11[3] = a5;
  v11[2] = a6;
  v9 = a4 * a3;
  v10 = a2;
  v7 = ConsoleCallServerWithBuffers(a1, (__int64)v11, 33554450LL, 12, (__int64)&v9, 1, 0LL, 0);
  *a7 = v11[4];
  if ( v7 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  return 0LL;
}
