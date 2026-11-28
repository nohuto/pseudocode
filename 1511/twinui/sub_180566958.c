/*
 * XREFs of sub_180566958 @ 0x180566958
 * Callers:
 *     sub_1805661F0 @ 0x1805661F0 (sub_1805661F0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

HANDLE __fastcall sub_180566958(HWND hWnd)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_1800C57DC((__int64)lpString);
  return PropW;
}
