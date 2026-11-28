/*
 * XREFs of sub_1802899D4 @ 0x1802899D4
 * Callers:
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 *     sub_180288DF0 @ 0x180288DF0 (sub_180288DF0.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_1802899D4(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, 0);
  *a2 = off_18066A908;
  return a2;
}
