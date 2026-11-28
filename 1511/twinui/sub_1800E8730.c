/*
 * XREFs of sub_1800E8730 @ 0x1800E8730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 */

void *__fastcall sub_1800E8730(void *a1, char a2)
{
  sub_1800E8768(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
