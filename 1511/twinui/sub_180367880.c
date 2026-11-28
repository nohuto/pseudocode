/*
 * XREFs of sub_180367880 @ 0x180367880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803675B4 @ 0x1803675B4 (sub_1803675B4.c)
 */

void *__fastcall sub_180367880(void *a1, char a2)
{
  sub_1803675B4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
