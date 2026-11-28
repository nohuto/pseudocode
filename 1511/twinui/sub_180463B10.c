/*
 * XREFs of sub_180463B10 @ 0x180463B10
 * Callers:
 *     sub_1804629EC @ 0x1804629EC (sub_1804629EC.c)
 *     sub_1804FF008 @ 0x1804FF008 (sub_1804FF008.c)
 * Callees:
 *     sub_18040E960 @ 0x18040E960 (sub_18040E960.c)
 */

_QWORD *__fastcall sub_180463B10(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  sub_18040E960((__int64)a1, a2, a3, a4);
  *a1 = &off_180688B68;
  a1[1] = off_180691460;
  return a1;
}
