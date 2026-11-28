/*
 * XREFs of ReadConsoleOutputInternal @ 0x180081530
 * Callers:
 *     ReadConsoleOutputW @ 0x180081510 (ReadConsoleOutputW.c)
 *     ReadConsoleOutputA @ 0x1800C4E20 (ReadConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18002D850 (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x180081984 (CopyRectangle.c)
 */

_BOOL8 __fastcall ReadConsoleOutputInternal(__int64 a1, __int64 a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  __int16 v8; // r15
  int v9; // ecx
  __int16 v10; // r10
  __int16 v11; // r8
  __int16 v12; // r11
  __int16 v13; // dx
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  char *v16; // rsi
  NTSTATUS v17; // edi
  char v19; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-61h] BYREF
  PVOID P; // [rsp+58h] [rbp-59h]
  _BYTE v22[8]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v23; // [rsp+70h] [rbp-41h]
  char v24; // [rsp+78h] [rbp-39h]
  int v25; // [rsp+120h] [rbp+6Fh]
  __int16 v26; // [rsp+122h] [rbp+71h]

  v26 = HIWORD(a4);
  v8 = a4;
  v24 = a6;
  v9 = (__int16)a3 - (__int16)a4;
  v10 = *a5;
  v11 = a5[2] - *a5 + 1;
  if ( v11 > v9 )
    v11 = a3 - a4;
  v12 = a5[1];
  v13 = a5[3] - v12 + 1;
  v14 = HIWORD(a4);
  if ( v13 > SHIWORD(a3) - (__int16)v14 )
    v13 = HIWORD(a3) - v14;
  LOWORD(v23) = *a5;
  WORD1(v23) = v12;
  WORD2(v23) = v11 + v10 - 1;
  HIWORD(v23) = v13 + v12 - 1;
  v15 = 4 * v11 * v13;
  v20 = v15;
  if ( v15 <= 4 )
  {
    v16 = &v19;
    P = &v19;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v16 = (char *)P;
    if ( !P )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741801);
      return 0LL;
    }
  }
  v17 = ConsoleCallServerWithBuffers(a1, (__int64)v22, 33554451LL, 10, 0LL, 0, (__int64)&v20, 1);
  if ( v17 >= 0 )
  {
    if ( (__int16)v23 > SWORD2(v23) || SWORD1(v23) > SHIWORD(v23) )
    {
      v17 = -1073741808;
    }
    else
    {
      HIWORD(v25) = WORD1(v23) - a5[1] + v26;
      LOWORD(v25) = v23 - *a5 + v8;
      CopyRectangle(v16, a3, v25);
    }
  }
  if ( v16 != &v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v23;
  if ( v17 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v17);
  return v17 >= 0;
}
