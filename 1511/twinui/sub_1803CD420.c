/*
 * XREFs of sub_1803CD420 @ 0x1803CD420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CD194 @ 0x1803CD194 (sub_1803CD194.c)
 */

void *__fastcall sub_1803CD420(void *a1, char a2)
{
  sub_1803CD194((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
