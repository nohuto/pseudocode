/*
 * XREFs of sub_1802D71D0 @ 0x1802D71D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802D7AF4 @ 0x1802D7AF4 (sub_1802D7AF4.c)
 */

__int64 __fastcall sub_1802D71D0(__int64 a1)
{
  sub_1802D7AF4();
  sub_180008184((__int64 *)(a1 + 256));
  sub_180008184((__int64 *)(a1 + 200));
  return sub_1802DFF50(a1 + 104, 1LL);
}
