/*
 * XREFs of sub_1803CBF10 @ 0x1803CBF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CBD2C @ 0x1803CBD2C (sub_1803CBD2C.c)
 */

void *__fastcall sub_1803CBF10(void *a1, char a2)
{
  sub_1803CBD2C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
