/*
 * XREFs of sub_180120850 @ 0x180120850
 * Callers:
 *     sub_180120958 @ 0x180120958 (sub_180120958.c)
 * Callees:
 *     sub_180120BCC @ 0x180120BCC (sub_180120BCC.c)
 *     sub_180120C20 @ 0x180120C20 (sub_180120C20.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18022C408 @ 0x18022C408 (sub_18022C408.c)
 */

__int64 *__fastcall sub_180120850(__int64 *a1, __int64 *a2, char a3, _QWORD *a4, int a5, __int64 a6)
{
  unsigned __int64 v6; // rax
  __int64 *v7; // r11
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *result; // rax
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax

  v6 = a1[1];
  v7 = a1;
  if ( v6 >= 0x492492492492491LL )
  {
    sub_18022C408(0x492492492492491LL, a6);
    sub_18014B608("map/set<T> too long");
  }
  v9 = a6;
  a1[1] = v6 + 1;
  *(_QWORD *)(a6 + 8) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8) = a6;
    *(_QWORD *)*a1 = a6;
    v18 = *a1;
LABEL_16:
    *(_QWORD *)(v18 + 16) = a6;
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
  v18 = *a1;
  if ( a4 == *(_QWORD **)(*a1 + 16) )
    goto LABEL_16;
LABEL_6:
  v10 = *(_QWORD *)(a6 + 8);
  v11 = a6;
  while ( !*(_BYTE *)(v10 + 24) )
  {
    v15 = *(_QWORD *)(v11 + 8);
    v16 = *(__int64 **)(v15 + 8);
    v17 = *v16;
    if ( v15 == *v16 )
    {
      v17 = v16[2];
      if ( !*(_BYTE *)(v17 + 24) )
        goto LABEL_17;
      if ( v11 == *(_QWORD *)(v15 + 16) )
        sub_180120C20(v7, *(_QWORD *)(v11 + 8));
      *(_BYTE *)(*(_QWORD *)(v11 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 24LL) = 0;
      sub_180120BCC(v7);
    }
    else
    {
      if ( !*(_BYTE *)(v17 + 24) )
      {
LABEL_17:
        *(_BYTE *)(v15 + 24) = 1;
        *(_BYTE *)(v17 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 24LL) = 0;
        v11 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
        goto LABEL_14;
      }
      if ( v11 == *(_QWORD *)v15 )
        sub_180120BCC(v7);
      *(_BYTE *)(*(_QWORD *)(v11 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 24LL) = 0;
      sub_180120C20(v7, *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL));
    }
LABEL_14:
    v10 = *(_QWORD *)(v11 + 8);
  }
  v12 = *v7;
  *a2 = v9;
  v13 = *(_QWORD *)(v12 + 8);
  result = a2;
  *(_BYTE *)(v13 + 24) = 1;
  return result;
}
