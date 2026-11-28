/*
 * XREFs of sub_1804FF698 @ 0x1804FF698
 * Callers:
 *     sub_18016E910 @ 0x18016E910 (sub_18016E910.c)
 * Callees:
 *     sub_1804FEE34 @ 0x1804FEE34 (sub_1804FEE34.c)
 */

_QWORD *__fastcall sub_1804FF698(_QWORD *a1, char a2)
{
  sub_1804FEE34(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
