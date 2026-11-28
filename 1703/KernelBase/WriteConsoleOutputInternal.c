/*
 * XREFs of WriteConsoleOutputInternal @ 0x180083E80
 * Callers:
 *     WriteConsoleOutputW @ 0x180083E60 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x1800C2220 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C8CC (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x180084070 (CopyRectangle.c)
 */

__int64 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, __int16 *a5, int a6)
{
  int v7; // ecx
  __int16 v8; // r8
  __int16 v9; // si
  __int16 v10; // dx
  __int16 v11; // r14
  unsigned int v12; // r9d
  unsigned int v13; // r15d
  unsigned int v14; // ecx
  char *v15; // r12
  NTSTATUS v16; // ebx
  NTSTATUS v18; // ecx
  char v19; // [rsp+48h] [rbp-79h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-71h] BYREF
  PVOID P; // [rsp+58h] [rbp-69h]
  _BYTE v22[8]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v23; // [rsp+70h] [rbp-51h]
  char v24; // [rsp+78h] [rbp-49h]

  v24 = a6;
  v7 = (__int16)a3;
  v8 = *a5;
  v9 = a5[2] - *a5 + 1;
  LOWORD(a6) = v9;
  if ( v9 > v7 - (__int16)a4 )
  {
    v9 = a3 - a4;
    LOWORD(a6) = a3 - a4;
  }
  v10 = a5[1];
  v11 = a5[3] - v10 + 1;
  v12 = HIWORD(a4);
  HIWORD(a6) = v11;
  if ( v11 > SHIWORD(a3) - (__int16)v12 )
  {
    v11 = HIWORD(a3) - v12;
    HIWORD(a6) = HIWORD(a3) - v12;
  }
  v13 = 0;
  if ( v9 <= 0 || v11 <= 0 )
  {
    v18 = -1073741811;
    goto LABEL_18;
  }
  LOWORD(v23) = *a5;
  WORD1(v23) = v10;
  WORD2(v23) = v9 + v8 - 1;
  HIWORD(v23) = v11 + v10 - 1;
  v14 = 4 * v9 * v11;
  v20 = v14;
  if ( v14 <= 4 )
  {
    v15 = &v19;
    P = &v19;
    goto LABEL_9;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  v15 = (char *)P;
  if ( !P )
  {
    v18 = -1073741801;
LABEL_18:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v18);
    return 0LL;
  }
LABEL_9:
  CopyRectangle(a2, a6, 0);
  v16 = ConsoleCallServerWithBuffers(a1, (__int64)v22, 33554449LL, 10, (__int64)&v20, 1, 0LL, 0);
  if ( v15 != &v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v23;
  if ( v16 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v16);
  else
    return 1;
  return v13;
}
