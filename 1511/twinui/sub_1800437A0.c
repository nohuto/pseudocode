/*
 * XREFs of sub_1800437A0 @ 0x1800437A0
 * Callers:
 *     sub_1800436E0 @ 0x1800436E0 (sub_1800436E0.c)
 *     sub_1802D1A20 @ 0x1802D1A20 (sub_1802D1A20.c)
 *     sub_1802D26E0 @ 0x1802D26E0 (sub_1802D26E0.c)
 *     sub_1802D341C @ 0x1802D341C (sub_1802D341C.c)
 *     sub_1802D34C0 @ 0x1802D34C0 (sub_1802D34C0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

__int64 __fastcall sub_1800437A0(__int64 a1)
{
  sub_1800C57DC(a1 + 64);
  sub_1800C57DC(a1 + 40);
  return sub_180008184((__int64 *)(a1 + 32));
}
