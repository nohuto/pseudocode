/*
 * XREFs of sub_180446F50 @ 0x180446F50
 * Callers:
 *     sub_1804456C0 @ 0x1804456C0 (sub_1804456C0.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_180446F50(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, 0);
  *a2 = off_18068E230;
  return a2;
}
