/*
 * XREFs of sub_18046440C @ 0x18046440C
 * Callers:
 *     sub_180462498 @ 0x180462498 (sub_180462498.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804629EC @ 0x1804629EC (sub_1804629EC.c)
 */

__int64 __fastcall sub_18046440C(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  sub_1804629EC(&v6, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), (unsigned int *)(a1 + 16));
  v4 = v6;
  if ( v6 )
  {
    sub_180007414(&v6);
    *a2 = v4;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180008184(&v6);
  return v3;
}
