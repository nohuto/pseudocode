/*
 * XREFs of sub_18053BE90 @ 0x18053BE90
 * Callers:
 *     sub_18053B830 @ 0x18053B830 (sub_18053B830.c)
 *     sub_18053BE40 @ 0x18053BE40 (sub_18053BE40.c)
 * Callees:
 *     sub_18053A34C @ 0x18053A34C (sub_18053A34C.c)
 */

BOOL __fastcall sub_18053BE90(__int64 a1)
{
  sub_18053A34C(a1);
  ShowWindow(*(HWND *)(a1 + 56), 8);
  RedrawWindow(*(HWND *)(a1 + 56), 0LL, 0LL, 0x100u);
  SetLayeredWindowAttributes(*(HWND *)(a1 + 56), 0, 0xFFu, 2u);
  KillTimer(*(HWND *)(a1 + 64), 0x65uLL);
  return KillTimer(*(HWND *)(a1 + 64), 0x64uLL);
}
