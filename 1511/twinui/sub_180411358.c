/*
 * XREFs of sub_180411358 @ 0x180411358
 * Callers:
 *     sub_180167D30 @ 0x180167D30 (sub_180167D30.c)
 * Callees:
 *     sub_18040F188 @ 0x18040F188 (sub_18040F188.c)
 */

__int64 *__fastcall sub_180411358(__int64 *a1, char a2)
{
  sub_18040F188(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
