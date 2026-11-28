/*
 * XREFs of WriteConsoleInputInternal @ 0x1800C4FB4
 * Callers:
 *     WriteConsoleInputA @ 0x1800C4FA0 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x1800C5050 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18002D850 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  unsigned int v5; // edi
  NTSTATUS v7; // ecx
  int v9; // [rsp+40h] [rbp-88h] BYREF
  __int64 v10; // [rsp+48h] [rbp-80h]
  _BYTE v11[8]; // [rsp+50h] [rbp-78h] BYREF
  int v12; // [rsp+58h] [rbp-70h]
  char v13; // [rsp+5Ch] [rbp-6Ch]
  char v14; // [rsp+5Dh] [rbp-6Bh]

  v5 = 0;
  v13 = a5;
  v9 = 20 * a3;
  v10 = a2;
  v14 = 1;
  v7 = ConsoleCallServerWithBuffers(a1, (__int64)v11, 33554448LL, 8, (__int64)&v9, 1, 0LL, 0);
  *a4 = v12;
  if ( v7 >= 0 )
    return 1;
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  return v5;
}
