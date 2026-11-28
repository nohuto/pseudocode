/*
 * XREFs of sub_1805996C4 @ 0x1805996C4
 * Callers:
 *     sub_1805987C4 @ 0x1805987C4 (sub_1805987C4.c)
 *     sub_180598DD0 @ 0x180598DD0 (sub_180598DD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805996C4(HWND hWnd, char a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = a2 != 0 ? 0xFFFFFFEF : 0;
  v5 = dwmapi_138(v4 + 84);
  if ( v5 >= 0 )
  {
    v5 = dwmapi_139(hWnd, (a2 != 0 ? 27 : 67) & 0xFFF | (a2 == 0 ? 0x20000000 : 0) | 0x10100000u);
    if ( v5 >= 0 )
    {
      ShowWindow(hWnd, a2 != 0 ? 8 : 0);
      UpdateWindow(hWnd);
    }
    dwmapi_140(v4 + 84);
  }
  return (unsigned int)v5;
}
