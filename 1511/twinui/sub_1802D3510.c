/*
 * XREFs of sub_1802D3510 @ 0x1802D3510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D341C @ 0x1802D341C (sub_1802D341C.c)
 */

void *__fastcall sub_1802D3510(void *a1, char a2)
{
  sub_1802D341C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
