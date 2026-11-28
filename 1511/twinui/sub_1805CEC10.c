/*
 * XREFs of sub_1805CEC10 @ 0x1805CEC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805CEB14 @ 0x1805CEB14 (sub_1805CEB14.c)
 */

void *__fastcall sub_1805CEC10(void *a1, char a2)
{
  sub_1805CEB14((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
