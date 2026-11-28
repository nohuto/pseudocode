/*
 * XREFs of sub_1804113C8 @ 0x1804113C8
 * Callers:
 *     sub_180167D50 @ 0x180167D50 (sub_180167D50.c)
 * Callees:
 *     sub_18040F410 @ 0x18040F410 (sub_18040F410.c)
 */

__int64 *__fastcall sub_1804113C8(__int64 *a1, char a2)
{
  sub_18040F410(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
