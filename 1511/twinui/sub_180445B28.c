/*
 * XREFs of sub_180445B28 @ 0x180445B28
 * Callers:
 *     sub_180444524 @ 0x180444524 (sub_180444524.c)
 *     sub_1804445C8 @ 0x1804445C8 (sub_1804445C8.c)
 *     sub_180445AD8 @ 0x180445AD8 (sub_180445AD8.c)
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 *     sub_1804469A7 @ 0x1804469A7 (sub_1804469A7.c)
 *     sub_1804469B3 @ 0x1804469B3 (sub_1804469B3.c)
 * Callees:
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 */

__int64 __fastcall sub_180445B28(__int64 *a1)
{
  volatile signed __int64 *v2; // rcx

  v2 = (volatile signed __int64 *)a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    sub_180441980(v2);
  }
  return sub_1800D9E60(a1);
}
