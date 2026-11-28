/*
 * XREFs of WriteConsoleOutputInternal @ 0x1800AFA30
 * Callers:
 *     WriteConsoleOutputA @ 0x1800AF960 (WriteConsoleOutputA.c)
 *     WriteConsoleOutputW @ 0x1800AFCF0 (WriteConsoleOutputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C7CC (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x1800AEF4C (CopyRectangle.c)
 */

__int64 __fastcall WriteConsoleOutputInternal(__int64 a1, char *a2, int a3, int a4, __int16 *a5, char a6)
{
  int v6; // eax
  __int16 v9; // r10
  __int16 v10; // bx
  __int16 v11; // r8
  __int16 v12; // di
  unsigned int v13; // edx
  char *v14; // rsi
  ULONG v15; // ecx
  NTSTATUS v16; // ebx
  __int16 v18[4]; // [rsp+48h] [rbp-79h] BYREF
  char v19; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-69h] BYREF
  PVOID P; // [rsp+60h] [rbp-61h]
  _BYTE v22[8]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v23; // [rsp+70h] [rbp-51h]
  char v24; // [rsp+78h] [rbp-49h]
  __int16 v25; // [rsp+128h] [rbp+67h]
  int v26; // [rsp+130h] [rbp+6Fh]
  unsigned int v27; // [rsp+140h] [rbp+7Fh]

  v26 = a4;
  v25 = a3;
  v6 = a3;
  v24 = a6;
  v9 = *a5;
  v10 = a5[2] - *a5 + 1;
  LOWORD(v27) = v10;
  if ( v10 > (__int16)a3 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(v27) = a3 - a4;
  }
  v11 = a5[1];
  v12 = a5[3] - v11 + 1;
  HIWORD(v27) = v12;
  if ( v12 > SHIWORD(v6) - SHIWORD(a4) )
  {
    v12 = HIWORD(v6) - HIWORD(a4);
    HIWORD(v27) = HIWORD(v6) - HIWORD(a4);
  }
  if ( v10 <= 0 || v12 <= 0 )
  {
    v15 = 87;
    goto LABEL_18;
  }
  LOWORD(v23) = *a5;
  WORD1(v23) = v11;
  WORD2(v23) = v10 + v9 - 1;
  HIWORD(v23) = v12 + v11 - 1;
  v13 = 4 * v10 * v12;
  v20 = v13;
  if ( v13 <= 4 )
  {
    v14 = &v19;
    P = &v19;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    v14 = (char *)P;
    if ( !P )
    {
      v15 = 8;
LABEL_18:
      RtlSetLastWin32Error(v15);
      return 0LL;
    }
    LOWORD(a4) = v26;
    LOWORD(v6) = v25;
  }
  v18[1] = HIWORD(v26);
  v18[0] = a4;
  v18[3] = v12 + HIWORD(v26) - 1;
  v18[2] = v10 + a4 - 1;
  CopyRectangle(a2, v6, v18, v14, v27, 0);
  v16 = ConsoleCallServerWithBuffers(a1, (__int64)v22, 33554449LL, 10, (__int64)&v20, 1, 0LL, 0);
  if ( v14 != &v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)a5 = v23;
  if ( v16 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v16);
  return 0LL;
}
