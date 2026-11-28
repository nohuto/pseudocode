/*
 * XREFs of sub_180299BE0 @ 0x180299BE0
 * Callers:
 *     sub_180299100 @ 0x180299100 (sub_180299100.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_180299BE0(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, **(_DWORD **)(a1 + 48) == 1);
  *a2 = off_180617FA0;
  return a2;
}
