/*
 * XREFs of sub_1803D02D0 @ 0x1803D02D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D0004 @ 0x1803D0004 (sub_1803D0004.c)
 */

void *__fastcall sub_1803D02D0(void *a1, char a2)
{
  sub_1803D0004((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
