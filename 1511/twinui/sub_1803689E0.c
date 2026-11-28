/*
 * XREFs of sub_1803689E0 @ 0x1803689E0
 * Callers:
 *     sub_180374BE0 @ 0x180374BE0 (sub_180374BE0.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_1802D1568 @ 0x1802D1568 (sub_1802D1568.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_1803704EC @ 0x1803704EC (sub_1803704EC.c)
 *     sub_1803705B0 @ 0x1803705B0 (sub_1803705B0.c)
 */

__int64 __fastcall sub_1803689E0(
        BOOL *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        BOOL *ho)
{
  unsigned int *v7; // rax
  __int64 v8; // rbp
  BOOL **v11; // rdi
  BOOL *v12; // rsi
  BOOL v13; // r14d
  __int64 v14; // r15
  int v15; // eax
  int v16; // ebx
  BOOL *v17; // rcx
  unsigned int v18; // r13d
  int v19; // eax
  unsigned int v20; // ebp
  unsigned int v23; // [rsp+80h] [rbp+18h]

  v7 = a4;
  v8 = a3;
  if ( (qword_18075F640 & 8) != 0 )
  {
    sub_1800E4BD8(RegHandle, &stru_18065A1B0, a2);
    v7 = a4;
  }
  v11 = (BOOL **)a6;
  if ( a6 )
    *(_QWORD *)a6 = 0LL;
  v12 = ho;
  if ( ho )
    *ho = 0;
  *v7 = 0;
  v13 = 0;
  ho = 0LL;
  v14 = 0LL;
  a6 = 0LL;
  *a5 = 0;
  if ( (v8 & ((v8 & 0xFFFFFFFFFFFF7BC0uLL) - 1) & 0x17BC0) != 0 || (v8 & 0x17BC0) == 0 )
    goto LABEL_11;
  v15 = sub_180370058(a1 - 44, a2, &a6);
  v14 = a6;
  v16 = v15;
  if ( v15 < 0 )
    goto LABEL_12;
  if ( ((unsigned int)v8 & *(_DWORD *)(a6 + 544)) == (_DWORD)v8 )
  {
    v16 = 0;
    v13 = ((unsigned int)v8 & *(_DWORD *)(a6 + 556)) != 0;
  }
  else
  {
LABEL_11:
    v16 = -2147024809;
  }
LABEL_12:
  v17 = a1;
  v18 = 0;
  v23 = 0;
  if ( (_DWORD)v8 == 64 )
  {
    v18 = a1[6];
    v23 = a1[7];
  }
  if ( v16 >= 0 )
  {
    if ( v11 )
    {
      v19 = sub_1803705B0(a1 - 44, a2);
      v20 = v23;
      v16 = sub_1803704EC(a1 - 44, v18, v23, (unsigned int)(*(_DWORD *)(v14 + 536) + v19), &ho);
    }
    else
    {
      v20 = v23;
    }
    if ( v16 >= 0 )
    {
      v17 = ho;
      *a4 = v18;
      *a5 = v20;
      if ( v11 )
        *v11 = v17;
      else
        DeleteObject(v17);
      if ( v12 )
        *v12 = v13;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D1568((__int64)v17, &stru_180659D90, a2, v13, v16);
  return (unsigned int)v16;
}
