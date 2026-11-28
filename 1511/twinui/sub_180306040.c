/*
 * XREFs of sub_180306040 @ 0x180306040
 * Callers:
 *     <none>
 * Callees:
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 */

void *__fastcall sub_180306040(void *a1, char a2)
{
  sub_18030B548(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
