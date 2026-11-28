/*
 * XREFs of sub_18001D7EC @ 0x18001D7EC
 * Callers:
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18001D7EC(__int64 a1)
{
  SetRectEmpty((LPRECT)(a1 + 240));
  sub_1800CE624(a1 + 176);
  sub_1800CE624(a1 + 184);
  sub_180008184((__int64 *)(a1 + 192));
  *(_DWORD *)(a1 + 260) = -1;
  *(_BYTE *)(a1 + 258) = 1;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_WORD *)(a1 + 256) = 0;
  return sub_18004B574(a1 + 208);
}
