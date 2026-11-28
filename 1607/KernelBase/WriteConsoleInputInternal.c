/*
 * XREFs of WriteConsoleInputInternal @ 0x1800AF8AC
 * Callers:
 *     WriteConsoleInputA @ 0x1800AF890 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x1800AF940 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C7CC (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  NTSTATUS v6; // ecx
  int v8; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[8]; // [rsp+50h] [rbp-78h] BYREF
  int v11; // [rsp+58h] [rbp-70h]
  char v12; // [rsp+5Ch] [rbp-6Ch]
  char v13; // [rsp+5Dh] [rbp-6Bh]

  v12 = a5;
  v8 = 20 * a3;
  v9 = a2;
  v13 = 1;
  v6 = ConsoleCallServerWithBuffers(a1, (__int64)v10, 33554448LL, 8, (__int64)&v8, 1, 0LL, 0);
  *a4 = v11;
  if ( v6 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0LL;
}
