/*
 * XREFs of sub_180391670 @ 0x180391670
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803915F4 @ 0x1803915F4 (sub_1803915F4.c)
 */

void *__fastcall sub_180391670(void *a1, char a2)
{
  sub_1803915F4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
