/*
 * XREFs of sub_1805669BC @ 0x1805669BC
 * Callers:
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_1805669BC(HWND hWnd, HANDLE hData)
{
  signed int v4; // ebx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  v4 = sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu", 0xFFFFFFFFLL);
  if ( v4 >= 0 )
    v4 = !SetPropW(hWnd, lpString[0], hData) ? 0x80004005 : 0;
  sub_1800C57DC((__int64)lpString);
  return (unsigned int)v4;
}
