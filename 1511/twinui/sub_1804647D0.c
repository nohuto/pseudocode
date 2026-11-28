/*
 * XREFs of sub_1804647D0 @ 0x1804647D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180463E04 @ 0x180463E04 (sub_180463E04.c)
 */

void *__fastcall sub_1804647D0(void *a1, char a2)
{
  sub_180463E04((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
