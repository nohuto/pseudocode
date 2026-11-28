/*
 * XREFs of sub_1803D0400 @ 0x1803D0400
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D0174 @ 0x1803D0174 (sub_1803D0174.c)
 */

void *__fastcall sub_1803D0400(void *a1, char a2)
{
  sub_1803D0174((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
