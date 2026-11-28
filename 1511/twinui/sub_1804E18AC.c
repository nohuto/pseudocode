/*
 * XREFs of sub_1804E18AC @ 0x1804E18AC
 * Callers:
 *     sub_180040E54 @ 0x180040E54 (sub_180040E54.c)
 *     sub_180174985 @ 0x180174985 (sub_180174985.c)
 *     sub_1804E10B0 @ 0x1804E10B0 (sub_1804E10B0.c)
 *     sub_1804E11C4 @ 0x1804E11C4 (sub_1804E11C4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void __fastcall sub_1804E18AC(__int64 a1, __int64 *a2)
{
  sub_1800CA7D0(a2 + 5);
  operator delete(a2);
}
