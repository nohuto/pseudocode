/*
 * XREFs of ReadConsoleOutputInternal @ 0x1800AF580
 * Callers:
 *     ReadConsoleOutputA @ 0x1800AF4B0 (ReadConsoleOutputA.c)
 *     ReadConsoleOutputW @ 0x1800AF860 (ReadConsoleOutputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C7CC (ConsoleCallServerWithBuffers.c)
 *     CopyRectangle @ 0x1800AEF4C (CopyRectangle.c)
 */

__int64 __fastcall ReadConsoleOutputInternal(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        unsigned int a4,
        _WORD *a5,
        int a6)
{
  _WORD *v7; // rsi
  __int16 v9; // bx
  __int16 v10; // r10
  __int16 v11; // r11
  unsigned int v12; // r9d
  __int16 v13; // dx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  char *v16; // rbx
  NTSTATUS v18; // edi
  __int16 v19; // cx
  __int16 v20; // dx
  __int16 v21; // r8
  char v22; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-61h] BYREF
  PVOID P; // [rsp+58h] [rbp-59h]
  char v25[8]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v26; // [rsp+70h] [rbp-41h]
  char v27; // [rsp+78h] [rbp-39h]
  int v29; // [rsp+120h] [rbp+6Fh]

  v29 = a4;
  v7 = a5;
  v27 = a6;
  v9 = *a5;
  LOWORD(a6) = a5[2] - *a5 + 1;
  v10 = a6;
  if ( (__int16)a6 > (__int16)a3 - (__int16)a4 )
  {
    v10 = a3 - a4;
    LOWORD(a6) = a3 - a4;
  }
  v11 = a5[1];
  v12 = HIWORD(a4);
  v13 = a5[3] - v11 + 1;
  v14 = HIWORD(a3);
  HIWORD(a6) = v13;
  if ( v13 > (__int16)v14 - (__int16)v12 )
  {
    v13 = v14 - v12;
    HIWORD(a6) = v14 - v12;
  }
  LOWORD(v26) = v9;
  WORD1(v26) = v11;
  WORD2(v26) = v10 + v9 - 1;
  HIWORD(v26) = v13 + v11 - 1;
  v15 = 4 * v10 * v13;
  v23 = v15;
  if ( v15 <= 4 )
  {
    v16 = &v22;
    P = &v22;
  }
  else
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v16 = (char *)P;
    if ( !P )
    {
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
  }
  v18 = ConsoleCallServerWithBuffers(a1, (__int64)v25, 33554451LL, 10, 0LL, 0, (__int64)&v23, 1);
  if ( v18 >= 0 )
  {
    if ( (__int16)v26 > SWORD2(v26) || SWORD1(v26) > SHIWORD(v26) )
    {
      v18 = -1073741808;
    }
    else
    {
      v19 = v26 - *v7;
      v20 = WORD2(v26) - *v7;
      LOWORD(v29) = v19 + v29;
      HIWORD(v29) += WORD1(v26) - v7[1];
      v21 = HIWORD(v26) - v7[1];
      WORD1(a5) = WORD1(v26) - v7[1];
      WORD2(a5) = v20;
      HIWORD(a5) = v21;
      LOWORD(a5) = v19;
      CopyRectangle(v16, a6, (__int16 *)&a5, a2, a3, v29);
    }
  }
  if ( v16 != &v22 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  *(_QWORD *)v7 = v26;
  if ( v18 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v18);
    return 0LL;
  }
  return 1LL;
}
