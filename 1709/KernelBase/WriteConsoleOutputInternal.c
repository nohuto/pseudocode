/*
 * XREFs of WriteConsoleOutputInternal @ 0x180081780
 * Callers:
 *     WriteConsoleOutputW @ 0x180081760 (WriteConsoleOutputW.c)
 *     WriteConsoleOutputA @ 0x1800C5070 (WriteConsoleOutputA.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18002D960 (ConsoleCallServerGeneric.c)
 *     CopyRectangle @ 0x180081984 (CopyRectangle.c)
 */

__int64 __fastcall WriteConsoleOutputInternal(__int64 a1, void *a2, int a3, unsigned int a4, __int16 *a5, char a6)
{
  int v8; // ecx
  __int16 v9; // r8
  __int16 v10; // si
  __int16 v11; // dx
  __int16 v12; // r14
  unsigned int v13; // r9d
  unsigned int v14; // r15d
  unsigned int v15; // ecx
  int v16; // ebx
  NTSTATUS v18; // ecx
  char v19; // [rsp+58h] [rbp-79h] BYREF
  __int64 v20; // [rsp+60h] [rbp-71h] BYREF
  PVOID P; // [rsp+68h] [rbp-69h]
  int v22; // [rsp+78h] [rbp-59h] BYREF
  __int64 v23; // [rsp+80h] [rbp-51h]
  char v24; // [rsp+88h] [rbp-49h]
  int v26; // [rsp+150h] [rbp+7Fh]

  v24 = a6;
  v8 = (__int16)a3;
  v9 = *a5;
  v10 = a5[2] - *a5 + 1;
  LOWORD(v26) = v10;
  if ( v10 > v8 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(v26) = a3 - a4;
  }
  v11 = a5[1];
  v12 = a5[3] - v11 + 1;
  v13 = HIWORD(a4);
  HIWORD(v26) = v12;
  if ( v12 > SHIWORD(a3) - (__int16)v13 )
  {
    v12 = HIWORD(a3) - v13;
    HIWORD(v26) = HIWORD(a3) - v13;
  }
  v14 = 0;
  if ( v10 <= 0 || v12 <= 0 )
  {
    v18 = -1073741811;
    goto LABEL_18;
  }
  LOWORD(v23) = *a5;
  WORD1(v23) = v11;
  WORD2(v23) = v10 + v9 - 1;
  HIWORD(v23) = v12 + v11 - 1;
  v15 = 4 * v10 * v12;
  LODWORD(v20) = v15;
  if ( v15 <= 4 )
  {
    P = &v19;
    goto LABEL_9;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
  if ( !P )
  {
    v18 = -1073741801;
LABEL_18:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v18);
    return 0LL;
  }
LABEL_9:
  CopyRectangle(a2, v26, 0);
  v16 = ConsoleCallServerGeneric(
          NtCurrentPeb()->ProcessParameters->ConsoleHandle,
          a1,
          &v22,
          33554449,
          10,
          &v20,
          1u,
          0LL,
          0);
  if ( P != &v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v23;
  if ( v16 < 0 )
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v16);
  else
    return 1;
  return v14;
}
