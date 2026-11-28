/*
 * XREFs of sub_18037F6B8 @ 0x18037F6B8
 * Callers:
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 *     sub_180384A50 @ 0x180384A50 (sub_180384A50.c)
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 *     sub_180388F20 @ 0x180388F20 (sub_180388F20.c)
 *     sub_1803895C0 @ 0x1803895C0 (sub_1803895C0.c)
 *     sub_18038DCC0 @ 0x18038DCC0 (sub_18038DCC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void __fastcall sub_18037F6B8(__int64 *a1)
{
  sub_180008184(a1 + 21);
  sub_180008184(a1 + 18);
  sub_1800C57DC((__int64)(a1 + 7));
  sub_1800C57DC((__int64)(a1 + 4));
  sub_180008184(a1 + 3);
  sub_1800C57DC((__int64)a1);
}
