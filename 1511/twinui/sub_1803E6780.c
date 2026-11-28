/*
 * XREFs of sub_1803E6780 @ 0x1803E6780
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803E6634 @ 0x1803E6634 (sub_1803E6634.c)
 */

void *__fastcall sub_1803E6780(void *a1, char a2)
{
  sub_1803E6634((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
