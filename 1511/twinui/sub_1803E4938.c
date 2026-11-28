/*
 * XREFs of sub_1803E4938 @ 0x1803E4938
 * Callers:
 *     sub_180166660 @ 0x180166660 (sub_180166660.c)
 * Callees:
 *     sub_1803E4870 @ 0x1803E4870 (sub_1803E4870.c)
 */

void *__fastcall sub_1803E4938(void *a1, char a2)
{
  sub_1803E4870((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
