/*
 * XREFs of sub_1805666D4 @ 0x1805666D4
 * Callers:
 *     sub_180565D34 @ 0x180565D34 (sub_180565D34.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_1805666D4(HWND hWnd, unsigned int a2, unsigned int a3, void *a4)
{
  signed int v6; // ebx
  LPCWSTR lpString[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(lpString, 0, 24);
  v6 = sub_1800C5F00((wchar_t **)lpString, L"ImmersiveContextMenuArray_%lu-%lu", a2, a3);
  if ( v6 >= 0 )
    v6 = !SetPropW(hWnd, lpString[0], a4) ? 0x80004005 : 0;
  sub_1800C57DC((__int64)lpString);
  return (unsigned int)v6;
}
