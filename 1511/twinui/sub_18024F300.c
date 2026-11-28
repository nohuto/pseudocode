/*
 * XREFs of sub_18024F300 @ 0x18024F300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024EF28 @ 0x18024EF28 (sub_18024EF28.c)
 */

void *__fastcall sub_18024F300(void *a1, char a2)
{
  sub_18024EF28((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
