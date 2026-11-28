/*
 * XREFs of sub_180030B40 @ 0x180030B40
 * Callers:
 *     sub_180032B40 @ 0x180032B40 (sub_180032B40.c)
 * Callees:
 *     sub_180030BB0 @ 0x180030BB0 (sub_180030BB0.c)
 */

void *__fastcall sub_180030B40(void *a1, char a2)
{
  sub_180030BB0();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
