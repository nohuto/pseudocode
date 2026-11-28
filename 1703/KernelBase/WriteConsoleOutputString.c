/*
 * XREFs of WriteConsoleOutputString @ 0x1800C22E8
 * Callers:
 *     WriteConsoleOutputAttribute @ 0x1800C2250 (WriteConsoleOutputAttribute.c)
 *     WriteConsoleOutputCharacterA @ 0x1800C2290 (WriteConsoleOutputCharacterA.c)
 *     WriteConsoleOutputCharacterW @ 0x1800C22C0 (WriteConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C8CC (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleOutputString(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _DWORD v12[30]; // [rsp+50h] [rbp-78h] BYREF

  v7 = 0;
  v12[3] = a5;
  v12[2] = a6;
  v10 = a4 * a3;
  v11 = a2;
  v8 = ConsoleCallServerWithBuffers(a1, (__int64)v12, 33554450LL, 12, (__int64)&v10, 1, 0LL, 0);
  *a7 = v12[4];
  if ( v8 >= 0 )
    return 1;
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v8);
  return v7;
}
