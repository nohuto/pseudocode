/*
 * XREFs of sub_180440040 @ 0x180440040
 * Callers:
 *     sub_18043E6BC @ 0x18043E6BC (sub_18043E6BC.c)
 *     sub_18043E760 @ 0x18043E760 (sub_18043E760.c)
 *     sub_18043FFF0 @ 0x18043FFF0 (sub_18043FFF0.c)
 *     sub_1804432C0 @ 0x1804432C0 (sub_1804432C0.c)
 *     sub_1804434A7 @ 0x1804434A7 (sub_1804434A7.c)
 *     unknown_libname_484 @ 0x1804434B3 (unknown_libname_484.c)
 * Callees:
 *     sub_180441AA0 @ 0x180441AA0 (sub_180441AA0.c)
 */

__int64 __fastcall sub_180440040(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    sub_180441AA0(v2);
  }
  return sub_1800D9E60(a1);
}
