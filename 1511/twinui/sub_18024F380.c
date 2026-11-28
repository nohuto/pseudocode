/*
 * XREFs of sub_18024F380 @ 0x18024F380
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024F08C @ 0x18024F08C (sub_18024F08C.c)
 */

void *__fastcall sub_18024F380(void *a1, char a2)
{
  sub_18024F08C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
