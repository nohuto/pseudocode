/*
 * XREFs of ScrollConsoleScreenBufferInternal @ 0x1800C5310
 * Callers:
 *     ScrollConsoleScreenBufferA @ 0x1800C52F0 (ScrollConsoleScreenBufferA.c)
 *     ScrollConsoleScreenBufferW @ 0x1800C53A0 (ScrollConsoleScreenBufferW.c)
 * Callees:
 *     ConsoleCallServer @ 0x18002D80C (ConsoleCallServer.c)
 */

__int64 __fastcall ScrollConsoleScreenBufferInternal(__int64 a1, __int64 *a2, __int64 *a3, int a4, int *a5, char a6)
{
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  _BYTE v9[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v10; // [rsp+28h] [rbp-70h]
  __int64 v11; // [rsp+30h] [rbp-68h]
  char v12; // [rsp+38h] [rbp-60h]
  char v13; // [rsp+39h] [rbp-5Fh]
  int v14; // [rsp+3Ah] [rbp-5Eh]
  int v15; // [rsp+3Eh] [rbp-5Ah]

  v6 = 0;
  v13 = a6;
  v10 = *a2;
  if ( a3 )
  {
    v11 = *a3;
    v12 = 1;
  }
  else
  {
    v12 = 0;
  }
  v14 = a4;
  v15 = *a5;
  v7 = ConsoleCallServer(a1, (__int64)v9, 33554444LL, 26);
  if ( v7 >= 0 )
    return 1;
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v7);
  return v6;
}
