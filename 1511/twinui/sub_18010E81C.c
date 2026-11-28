/*
 * XREFs of sub_18010E81C @ 0x18010E81C
 * Callers:
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_18010E81C(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, 0);
  *a2 = off_18060B440;
  return a2;
}
