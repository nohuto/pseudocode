/*
 * XREFs of sub_1803D83D8 @ 0x1803D83D8
 * Callers:
 *     sub_1803D3FB0 @ 0x1803D3FB0 (sub_1803D3FB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1803D83D8(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a2;
  sub_180007414(&v5);
  *a1 = 0LL;
  if ( a1 != &v5 )
  {
    v5 = 0LL;
    *a1 = a2;
  }
  sub_180008184(&v5);
  return a1;
}
