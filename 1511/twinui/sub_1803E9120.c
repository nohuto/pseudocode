/*
 * XREFs of sub_1803E9120 @ 0x1803E9120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803E8FCC @ 0x1803E8FCC (sub_1803E8FCC.c)
 */

void *__fastcall sub_1803E9120(void *a1, char a2)
{
  sub_1803E8FCC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
