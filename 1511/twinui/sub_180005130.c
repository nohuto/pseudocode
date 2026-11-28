/*
 * XREFs of sub_180005130 @ 0x180005130
 * Callers:
 *     sub_180027C70 @ 0x180027C70 (sub_180027C70.c)
 * Callees:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 */

void *__fastcall sub_180005130(void *a1, char a2)
{
  sub_18000672C();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
