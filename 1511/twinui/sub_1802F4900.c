/*
 * XREFs of sub_1802F4900 @ 0x1802F4900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F4870 @ 0x1802F4870 (sub_1802F4870.c)
 */

void *__fastcall sub_1802F4900(void *a1, char a2)
{
  sub_1802F4870((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
