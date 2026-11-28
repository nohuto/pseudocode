/*
 * XREFs of sub_18025EE20 @ 0x18025EE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

HKEY *__fastcall sub_18025EE20(HKEY *a1, char a2)
{
  sub_1800B1F58(a1 + 5);
  sub_1800B1F58(a1 + 4);
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
