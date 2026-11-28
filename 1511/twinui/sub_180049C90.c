/*
 * XREFs of sub_180049C90 @ 0x180049C90
 * Callers:
 *     sub_1800114B4 @ 0x1800114B4 (sub_1800114B4.c)
 *     sub_1800C2650 @ 0x1800C2650 (sub_1800C2650.c)
 *     sub_1800DC890 @ 0x1800DC890 (sub_1800DC890.c)
 *     sub_1800DD07C @ 0x1800DD07C (sub_1800DD07C.c)
 *     sub_1800DDA20 @ 0x1800DDA20 (sub_1800DDA20.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1802A7D74 @ 0x1802A7D74 (sub_1802A7D74.c)
 *     sub_1802A8100 @ 0x1802A8100 (sub_1802A8100.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 *     sub_1804E3B3C @ 0x1804E3B3C (sub_1804E3B3C.c)
 * Callees:
 *     sub_1800233B4 @ 0x1800233B4 (sub_1800233B4.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 */

__int64 __fastcall sub_180049C90(__int64 *a1, __int128 *a2)
{
  sub_1801368F0(a1);
  return sub_1800233B4(a1, a2);
}
