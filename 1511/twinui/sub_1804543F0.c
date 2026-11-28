/*
 * XREFs of sub_1804543F0 @ 0x1804543F0
 * Callers:
 *     sub_18016AED0 @ 0x18016AED0 (sub_18016AED0.c)
 * Callees:
 *     sub_1804527EC @ 0x1804527EC (sub_1804527EC.c)
 */

void *__fastcall sub_1804543F0(void *a1, char a2)
{
  sub_1804527EC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
