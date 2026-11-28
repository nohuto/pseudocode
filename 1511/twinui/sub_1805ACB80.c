/*
 * XREFs of sub_1805ACB80 @ 0x1805ACB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805ACA4C @ 0x1805ACA4C (sub_1805ACA4C.c)
 */

void *__fastcall sub_1805ACB80(void *a1, char a2)
{
  sub_1805ACA4C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
