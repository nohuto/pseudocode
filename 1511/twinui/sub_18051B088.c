/*
 * XREFs of sub_18051B088 @ 0x18051B088
 * Callers:
 *     sub_18016F730 @ 0x18016F730 (sub_18016F730.c)
 * Callees:
 *     sub_18051AEE4 @ 0x18051AEE4 (sub_18051AEE4.c)
 */

void *__fastcall sub_18051B088(void *a1, char a2)
{
  sub_18051AEE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
