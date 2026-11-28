/*
 * XREFs of sub_1804E42E8 @ 0x1804E42E8
 * Callers:
 *     sub_18016E230 @ 0x18016E230 (sub_18016E230.c)
 * Callees:
 *     sub_1804E419C @ 0x1804E419C (sub_1804E419C.c)
 */

void *__fastcall sub_1804E42E8(void *a1, char a2)
{
  sub_1804E419C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
