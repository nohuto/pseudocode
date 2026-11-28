/*
 * XREFs of sub_1803D0310 @ 0x1803D0310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D0040 @ 0x1803D0040 (sub_1803D0040.c)
 */

void *__fastcall sub_1803D0310(void *a1, char a2)
{
  sub_1803D0040((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
