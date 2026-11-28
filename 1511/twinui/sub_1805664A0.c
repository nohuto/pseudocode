/*
 * XREFs of sub_1805664A0 @ 0x1805664A0
 * Callers:
 *     sub_1805664F8 @ 0x1805664F8 (sub_1805664F8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

void __fastcall sub_1805664A0(HWND hWnd, unsigned int a2, unsigned int a3)
{
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  if ( (int)sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu-%lu", a2, a3) >= 0 )
    RemovePropW(hWnd, lpString[0]);
  sub_1800C57DC((__int64)lpString);
}
