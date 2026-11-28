/*
 * XREFs of sub_180566188 @ 0x180566188
 * Callers:
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 *     sub_180565964 @ 0x180565964 (sub_180565964.c)
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 *     sub_1805660D0 @ 0x1805660D0 (sub_1805660D0.c)
 *     sub_1805661F0 @ 0x1805661F0 (sub_1805661F0.c)
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

HANDLE __fastcall sub_180566188(HWND hWnd, unsigned int a2, unsigned int a3)
{
  HANDLE PropW; // rbx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  PropW = 0LL;
  memset(lpString, 0, 24);
  if ( (int)sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    PropW = GetPropW(hWnd, lpString[0]);
  sub_1800C57DC((__int64)lpString);
  return PropW;
}
