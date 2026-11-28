/*
 * XREFs of WriteConsoleOutputInternal @ 0x180074784
 * Callers:
 *     WriteConsoleOutputW @ 0x180074760 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x1800B0CC0 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18002BA0C (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x180074984 (CopyRectangle.c)
 */

__int64 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, int a4, __int16 *a5, char a6)
{
  __int16 v8; // r10
  __int16 v9; // bx
  __int16 v10; // di
  unsigned int v11; // edx
  char *v12; // rsi
  NTSTATUS v13; // ebx
  ULONG v15; // ecx
  char v16; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-69h] BYREF
  PVOID P; // [rsp+60h] [rbp-61h]
  _BYTE v19[8]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v20; // [rsp+70h] [rbp-51h]
  char v21; // [rsp+78h] [rbp-49h]
  int v22; // [rsp+140h] [rbp+7Fh]

  v21 = a6;
  v8 = *a5;
  v9 = a5[2] - *a5 + 1;
  LOWORD(v22) = v9;
  if ( v9 > (__int16)a3 - (__int16)a4 )
  {
    v9 = a3 - a4;
    LOWORD(v22) = a3 - a4;
  }
  LOWORD(a3) = a5[1];
  v10 = a5[3] - a3 + 1;
  HIWORD(v22) = v10;
  if ( v10 > SHIWORD(a3) - SHIWORD(a4) )
  {
    v10 = HIWORD(a3) - HIWORD(a4);
    HIWORD(v22) = HIWORD(a3) - HIWORD(a4);
  }
  if ( v9 <= 0 || v10 <= 0 )
  {
    v15 = 87;
    goto LABEL_17;
  }
  LOWORD(v20) = *a5;
  WORD1(v20) = a3;
  WORD2(v20) = v9 + v8 - 1;
  HIWORD(v20) = v10 + a3 - 1;
  v11 = 4 * v9 * v10;
  v17 = v11;
  if ( v11 <= 4 )
  {
    v12 = &v16;
    P = &v16;
    goto LABEL_9;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  v12 = (char *)P;
  if ( !P )
  {
    v15 = 8;
LABEL_17:
    RtlSetLastWin32Error(v15);
    return 0LL;
  }
LABEL_9:
  CopyRectangle(a2, v22, 0);
  v13 = ConsoleCallServerWithBuffers(a1, (__int64)v19, 33554449LL, 10, (__int64)&v17, 1, 0LL, 0);
  if ( v12 != &v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v20;
  if ( v13 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v13);
  return 0LL;
}
