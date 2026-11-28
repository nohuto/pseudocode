/*
 * XREFs of sub_18001E568 @ 0x18001E568
 * Callers:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_18001E568(__int64 a1, _QWORD *a2, __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  sub_18010D660(a2, a1, a3);
  *a2 = off_1805F18F0;
  return a2;
}
