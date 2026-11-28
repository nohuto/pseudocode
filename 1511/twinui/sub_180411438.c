/*
 * XREFs of sub_180411438 @ 0x180411438
 * Callers:
 *     sub_180167D70 @ 0x180167D70 (sub_180167D70.c)
 * Callees:
 *     sub_18040F68C @ 0x18040F68C (sub_18040F68C.c)
 */

__int64 *__fastcall sub_180411438(__int64 *a1, char a2)
{
  sub_18040F68C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
