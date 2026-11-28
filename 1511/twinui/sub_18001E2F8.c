/*
 * XREFs of sub_18001E2F8 @ 0x18001E2F8
 * Callers:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_18001E2F8(__int64 a1, _QWORD *a2)
{
  sub_18010D660(a2, a1, 0LL);
  *a2 = off_1805F18F0;
  return a2;
}
