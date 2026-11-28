/*
 * XREFs of sub_180503C58 @ 0x180503C58
 * Callers:
 *     sub_18016EC30 @ 0x18016EC30 (sub_18016EC30.c)
 * Callees:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 */

void *__fastcall sub_180503C58(void *a1, char a2)
{
  sub_1805039F8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
