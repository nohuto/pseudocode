/*
 * XREFs of sub_1804E634C @ 0x1804E634C
 * Callers:
 *     sub_18016E410 @ 0x18016E410 (sub_18016E410.c)
 * Callees:
 *     sub_1804E6240 @ 0x1804E6240 (sub_1804E6240.c)
 */

void *__fastcall sub_1804E634C(void *a1, char a2)
{
  sub_1804E6240((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
