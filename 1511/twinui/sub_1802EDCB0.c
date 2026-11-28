/*
 * XREFs of sub_1802EDCB0 @ 0x1802EDCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802ED834 @ 0x1802ED834 (sub_1802ED834.c)
 */

void *__fastcall sub_1802EDCB0(void *a1, char a2)
{
  sub_1802ED834((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
