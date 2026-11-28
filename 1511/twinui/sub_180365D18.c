/*
 * XREFs of sub_180365D18 @ 0x180365D18
 * Callers:
 *     sub_180363C78 @ 0x180363C78 (sub_180363C78.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_180365A40 @ 0x180365A40 (sub_180365A40.c)
 *     sub_180365F1C @ 0x180365F1C (sub_180365F1C.c)
 */

__int64 __fastcall sub_180365D18(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rbx
  char v7; // di
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  v4 = -2147467259;
  sub_180007414(&v10);
  v6 = 0LL;
  v7 = 1;
  if ( *(_QWORD *)(a1 + 120) )
  {
    while ( (unsigned int)sub_180365F1C(v5, *(_QWORD *)(a1 + 112) + 8 * v6, &v10) )
    {
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 120) )
        goto LABEL_6;
    }
    v7 = 0;
  }
LABEL_6:
  sub_180008184(&v10);
  if ( v7 )
  {
    v10 = a2;
    sub_180007414(&v10);
    sub_180365A40((_QWORD *)(a1 + 112), v8, (__int64)&v10, &v11);
    v4 = sub_18024AA24((_QWORD *)(a1 + 112), &v10, v11);
    sub_180008184(&v10);
  }
  return v4;
}
