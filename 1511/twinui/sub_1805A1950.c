/*
 * XREFs of sub_1805A1950 @ 0x1805A1950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A18B0 @ 0x1805A18B0 (sub_1805A18B0.c)
 */

void *__fastcall sub_1805A1950(void *a1, char a2)
{
  sub_1805A18B0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
