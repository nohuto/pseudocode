/*
 * XREFs of sub_18028999C @ 0x18028999C
 * Callers:
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_180288810 @ 0x180288810 (sub_180288810.c)
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_18028999C(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, **(_DWORD **)(a1 + 48) == 1);
  *a2 = off_18066A908;
  return a2;
}
