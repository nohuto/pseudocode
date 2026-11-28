/*
 * XREFs of sub_1802DA100 @ 0x1802DA100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802DB3F4 @ 0x1802DB3F4 (sub_1802DB3F4.c)
 */

__int64 __fastcall sub_1802DA100(__int64 a1)
{
  sub_1802DB3F4();
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 232));
  return sub_1802DFF50(a1 + 112, 1LL);
}
