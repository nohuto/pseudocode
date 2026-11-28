/*
 * XREFs of sub_18048BCE4 @ 0x18048BCE4
 * Callers:
 *     sub_18016C920 @ 0x18016C920 (sub_18016C920.c)
 * Callees:
 *     sub_18048BB94 @ 0x18048BB94 (sub_18048BB94.c)
 */

void *__fastcall sub_18048BCE4(void *a1, char a2)
{
  sub_18048BB94((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
