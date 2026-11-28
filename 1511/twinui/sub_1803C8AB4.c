/*
 * XREFs of sub_1803C8AB4 @ 0x1803C8AB4
 * Callers:
 *     sub_180165BF0 @ 0x180165BF0 (sub_180165BF0.c)
 * Callees:
 *     sub_1803C8714 @ 0x1803C8714 (sub_1803C8714.c)
 */

void *__fastcall sub_1803C8AB4(void *a1, char a2)
{
  sub_1803C8714((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
