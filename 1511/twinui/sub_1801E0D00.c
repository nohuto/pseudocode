/*
 * XREFs of sub_1801E0D00 @ 0x1801E0D00
 * Callers:
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_1801E0D00(__int64 a1, _QWORD *a2)
{
  sub_18010D660((__int64)a2, a1, **(_DWORD **)(a1 + 48) == 1);
  *a2 = off_1805EF488;
  return a2;
}
