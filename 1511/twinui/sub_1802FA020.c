/*
 * XREFs of sub_1802FA020 @ 0x1802FA020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F9FE8 @ 0x1802F9FE8 (sub_1802F9FE8.c)
 */

void *__fastcall sub_1802FA020(void *a1, char a2)
{
  sub_1802F9FE8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
