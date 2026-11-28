/*
 * XREFs of sub_180411390 @ 0x180411390
 * Callers:
 *     sub_180167D40 @ 0x180167D40 (sub_180167D40.c)
 * Callees:
 *     sub_18040F2CC @ 0x18040F2CC (sub_18040F2CC.c)
 */

__int64 *__fastcall sub_180411390(__int64 *a1, char a2)
{
  sub_18040F2CC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
