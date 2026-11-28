/*
 * XREFs of sub_180290A50 @ 0x180290A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802906A4 @ 0x1802906A4 (sub_1802906A4.c)
 */

void *__fastcall sub_180290A50(void *a1, char a2)
{
  sub_1802906A4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
