/*
 * XREFs of sub_1800DAE08 @ 0x1800DAE08
 * Callers:
 *     sub_1800DAF5C @ 0x1800DAF5C (sub_1800DAF5C.c)
 *     sub_1804E33CC @ 0x1804E33CC (sub_1804E33CC.c)
 * Callees:
 *     sub_180043CB4 @ 0x180043CB4 (sub_180043CB4.c)
 *     sub_180043D54 @ 0x180043D54 (sub_180043D54.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_1804E3B14 @ 0x1804E3B14 (sub_1804E3B14.c)
 */

__int64 *__fastcall sub_1800DAE08(__int64 *a1, __int64 *a2, char a3, _QWORD *a4, int a5, __int64 a6)
{
  unsigned __int64 v6; // rax
  __int64 *v7; // r11
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *result; // rax
  __int64 v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // rcx

  v6 = a1[1];
  v7 = a1;
  if ( v6 >= 0x555555555555554LL )
  {
    sub_1804E3B14(0x555555555555554LL, a6);
    sub_18014B608("map/set<T> too long");
  }
  v9 = a6;
  a1[1] = v6 + 1;
  *(_QWORD *)(a6 + 8) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8) = a6;
    *(_QWORD *)*a1 = a6;
    v10 = *a1;
LABEL_5:
    *(_QWORD *)(v10 + 16) = a6;
    goto LABEL_6;
  }
  if ( a3 )
  {
    *a4 = a6;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = a6;
    goto LABEL_6;
  }
  a4[2] = a6;
  v10 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16) )
    goto LABEL_5;
LABEL_6:
  v11 = *(_QWORD *)(a6 + 8);
  v12 = a6;
  while ( !*(_BYTE *)(v11 + 24) )
  {
    v16 = *(_QWORD *)(v12 + 8);
    v17 = *(__int64 **)(v16 + 8);
    v18 = *v17;
    if ( v16 == *v17 )
    {
      v18 = v17[2];
      if ( !*(_BYTE *)(v18 + 24) )
      {
LABEL_11:
        *(_BYTE *)(v16 + 24) = 1;
        *(_BYTE *)(v18 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
        v12 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
        goto LABEL_12;
      }
      if ( v12 == *(_QWORD *)(v16 + 16) )
        sub_180043CB4((__int64)v7, *(_QWORD *)(v12 + 8));
      *(_BYTE *)(*(_QWORD *)(v12 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
      sub_180043D54((__int64)v7, *(_QWORD **)(*(_QWORD *)(v12 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v18 + 24) )
        goto LABEL_11;
      if ( v12 == *(_QWORD *)v16 )
        sub_180043D54((__int64)v7, *(_QWORD **)(v12 + 8));
      *(_BYTE *)(*(_QWORD *)(v12 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 24LL) = 0;
      sub_180043CB4((__int64)v7, *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL));
    }
LABEL_12:
    v11 = *(_QWORD *)(v12 + 8);
  }
  v13 = *v7;
  *a2 = v9;
  v14 = *(_QWORD *)(v13 + 8);
  result = a2;
  *(_BYTE *)(v14 + 24) = 1;
  return result;
}
