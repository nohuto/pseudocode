/*
 * XREFs of sub_1805D7160 @ 0x1805D7160
 * Callers:
 *     sub_180144568 @ 0x180144568 (sub_180144568.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

HRESULT __fastcall sub_1805D7160(
        HTHEME hTheme,
        HDC hdc,
        __int64 a3,
        int a4,
        LPCWSTR pszText,
        int cchText,
        DWORD dwTextFlags,
        LPRECT pRect,
        DTTOPTS *a9,
        LPARAM a10)
{
  DTTOPTS *pOptions; // r8
  _DWORD v15[20]; // [rsp+50h] [rbp-58h] BYREF

  memset(v15, 0, 0x48uLL);
  pOptions = (DTTOPTS *)v15;
  v15[0] = 72;
  if ( a9 )
    pOptions = a9;
  pOptions->dwFlags |= 0x3000u;
  pOptions->pfnDrawTextCallback = (DTT_CALLBACK_PROC)sub_1805D7130;
  pOptions->lParam = a10;
  return DrawThemeTextEx(hTheme, hdc, 14, a4, pszText, cchText, dwTextFlags, pRect, pOptions);
}
