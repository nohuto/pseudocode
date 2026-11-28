/*
 * XREFs of sub_180239C28 @ 0x180239C28
 * Callers:
 *     sub_180241620 @ 0x180241620 (sub_180241620.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180239C28(__int64 a1, __int64 *a2, __int64 *a3, __int64 *a4, _QWORD *a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rax
  __int64 v9; // rax
  __int64 v10; // rax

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
  v10 = *a4;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v10;
  *(_QWORD *)(a1 + 48) = *a5;
  sub_180007414((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *a6;
  *(_QWORD *)(a1 + 64) = *a7;
  sub_180007414((_QWORD *)(a1 + 64));
  return a1;
}
