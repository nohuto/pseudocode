/*
 * XREFs of sub_1804100EC @ 0x1804100EC
 * Callers:
 *     sub_180405E10 @ 0x180405E10 (sub_180405E10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180408814 @ 0x180408814 (sub_180408814.c)
 */

__int64 __fastcall sub_1804100EC(__int64 a1, __int64 *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0LL;
  sub_180408814(&v6, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(unsigned int **)(a1 + 16));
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
