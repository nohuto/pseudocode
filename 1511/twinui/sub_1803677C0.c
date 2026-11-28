/*
 * XREFs of sub_1803677C0 @ 0x1803677C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180367474 @ 0x180367474 (sub_180367474.c)
 */

void *__fastcall sub_1803677C0(void *a1, char a2)
{
  sub_180367474((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
