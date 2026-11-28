/*
 * XREFs of sub_18023972C @ 0x18023972C
 * Callers:
 *     sub_180243340 @ 0x180243340 (sub_180243340.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18023972C(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v7 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 196));
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v9 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v9;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v10 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v10;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_QWORD *)(a1 + 80) = a5[1];
  *(_QWORD *)(a1 + 88) = a5[2];
  v11 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 72) = v11;
  *(_BYTE *)(a1 + 96) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 104) = *a6;
  *(_QWORD *)(a1 + 112) = *a7;
  sub_180007414((_QWORD *)(a1 + 112));
  return a1;
}
