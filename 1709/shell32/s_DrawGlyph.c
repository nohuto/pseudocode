/*
 * XREFs of s_DrawGlyph @ 0x1804CFA98
 * Callers:
 *     s_OnDrawItem @ 0x1804D0304 (s_OnDrawItem.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18008464C (-IsHighContrast@@YAHXZ.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804D168C (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_DrawGlyph(
        HWND a1,
        COLORREF a2,
        void *a3,
        HDC a4,
        int a5,
        __int16 a6,
        int iStateId,
        tagRECT *a8,
        unsigned int a9)
{
  unsigned int v9; // ebx
  UINT v12; // r13d
  int Error; // edi
  char v14; // r15
  struct HWND__ *p_hWnd; // rsi
  LONG v16; // eax
  int v17; // r12d
  HFONT v18; // rbx
  COLORREF v19; // eax
  COLORREF v20; // r15d
  HGDIOBJ v21; // r12
  COLORREF v23; // [rsp+30h] [rbp-A1h] BYREF
  int v24; // [rsp+34h] [rbp-9Dh] BYREF
  struct HWND__ hWnd; // [rsp+38h] [rbp-99h] BYREF
  int v26; // [rsp+3Ch] [rbp-95h] BYREF
  int v27; // [rsp+40h] [rbp-91h] BYREF
  COLORREF pColor; // [rsp+44h] [rbp-8Dh] BYREF
  int mode; // [rsp+48h] [rbp-89h]
  HTHEME hTheme; // [rsp+50h] [rbp-81h]
  LPRECT lprc; // [rsp+58h] [rbp-79h]
  LOGFONTW lf; // [rsp+60h] [rbp-71h] BYREF

  v9 = -13;
  lprc = a8;
  hTheme = a3;
  v23 = a2;
  v12 = 37;
  hWnd.unused = 59669;
  Error = -2147023728;
  v24 = 57575;
  v14 = 0;
  v27 = 59244;
  v26 = 59243;
  if ( a5 == 11 )
  {
    p_hWnd = (struct HWND__ *)&v24;
    if ( (a6 & 0x200) != 0 )
      p_hWnd = &hWnd;
    v9 = (a6 & 0x200) != 0 ? -16 : -13;
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)Error;
    v14 = 1;
    if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    {
      p_hWnd = (struct HWND__ *)&v26;
      v12 = 131109;
    }
    else
    {
      p_hWnd = (struct HWND__ *)&v27;
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  v16 = DPIToPPIHelpers::ScaleByType(a9, v9, a1, v23);
  v17 = 0;
  if ( v14 && (v16 & 1) == 0 )
    --v16;
  lf.lfHeight = v16;
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  Error = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Segoe MDL2 Assets");
  if ( Error >= 0 )
  {
    v18 = CreateFontIndirectW(&lf);
    if ( v18 )
    {
      Error = 0;
      if ( (unsigned int)IsHighContrast() && ((iStateId - 2) & 0xFFFFFFFD) == 0 )
        v17 = 1;
      mode = SetBkMode(a4, 1);
      GetThemeColor(hTheme, 9, 0, 3802, &pColor);
      v19 = 0xFFFFFF;
      if ( BYTE2(pColor) + 5 * BYTE1(pColor) + 2 * (unsigned int)(unsigned __int8)pColor > 0x400 )
        v19 = 0;
      v23 = v19;
      if ( v17 )
      {
        GetThemeColor(hTheme, 14, iStateId, 3803, &v23);
        v19 = v23;
      }
      v20 = SetTextColor(a4, v19);
      v21 = SelectObject(a4, v18);
      if ( !DrawTextW(a4, (LPCWSTR)p_hWnd, 1, lprc, v12) )
        Error = ResultFromKnownLastError();
      SetTextColor(a4, v20);
      SetBkMode(a4, mode);
      SelectObject(a4, v21);
      DeleteObject(v18);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
