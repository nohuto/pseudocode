/*
 * XREFs of sub_18026E8F0 @ 0x18026E8F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

void *__fastcall sub_18026E8F0(void *a1, char a2)
{
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
