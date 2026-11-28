/*
 * XREFs of sub_1803BB790 @ 0x1803BB790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803BB00C @ 0x1803BB00C (sub_1803BB00C.c)
 */

void *__fastcall sub_1803BB790(void *a1, char a2)
{
  sub_1803BB00C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
