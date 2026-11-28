/*
 * XREFs of sub_1804118A0 @ 0x1804118A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

void *__fastcall sub_1804118A0(void *a1, char a2)
{
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
