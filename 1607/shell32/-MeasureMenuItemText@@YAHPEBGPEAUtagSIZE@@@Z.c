/*
 * XREFs of ?MeasureMenuItemText@@YAHPEBGPEAUtagSIZE@@@Z @ 0x1804F4F7C
 * Callers:
 *     MeasureMenuItem @ 0x1802B0770 (MeasureMenuItem.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall MeasureMenuItemText(LPCWSTR lpString, LPSIZE lpsz)
{
  unsigned int v3; // ebx
  HDC DC; // rdi
  HFONT v6; // rax
  HFONT v7; // rbp
  HGDIOBJ v8; // rbx
  int v9; // eax
  LONG cy; // eax
  int pvParam[55]; // [rsp+20h] [rbp-228h] BYREF
  LONG v13; // [rsp+FCh] [rbp-14Ch]
  LOGFONTW lf; // [rsp+100h] [rbp-148h] BYREF

  v3 = 0;
  *lpsz = 0LL;
  DC = GetDC(0LL);
  if ( DC )
  {
    pvParam[0] = 504;
    if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    {
      v6 = CreateFontIndirectW(&lf);
      v7 = v6;
      if ( v6 )
      {
        v8 = SelectObject(DC, v6);
        v9 = lstrlenW(lpString);
        GetTextExtentPointW(DC, lpString, v9, lpsz);
        cy = lpsz->cy;
        if ( v13 > cy )
          cy = v13;
        lpsz->cy = cy;
        SelectObject(DC, v8);
        DeleteObject(v7);
        v3 = 1;
      }
    }
    ReleaseDC(0LL, DC);
  }
  return v3;
}
