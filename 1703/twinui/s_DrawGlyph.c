/*
 * XREFs of s_DrawGlyph @ 0x1804B57C0
 * Callers:
 *     s_OnDrawItem @ 0x1804B6030 (s_OnDrawItem.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800330A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804B7264 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall s_DrawGlyph(
        HWND hwnd,
        unsigned int xDpi,
        void *hTheme,
        HDC hdc,
        MENUPARTS part,
        __int16 menuFlags,
        int popupItemState,
        Geometry::CRect *rcText,
        DPIToPPIHelpers::ScaleType type)
{
  int v9; // ebx
  UINT v12; // r13d
  int Error; // edi
  char v14; // r15
  wchar_t *v15; // r14
  int v16; // eax
  int v17; // r12d
  HFONT v18; // rbx
  unsigned int v19; // eax
  COLORREF v20; // r15d
  HGDIOBJ v21; // r12
  DPIToPPIHelpers::ScaleModifier pColor; // [rsp+20h] [rbp-B1h]
  unsigned int crText; // [rsp+30h] [rbp-A1h] BYREF
  wchar_t pszContentRadio[2]; // [rsp+34h] [rbp-9Dh] BYREF
  wchar_t pszContentCheck[2]; // [rsp+38h] [rbp-99h] BYREF
  wchar_t pszContentArrowRTL[2]; // [rsp+3Ch] [rbp-95h] BYREF
  wchar_t pszContentArrow[2]; // [rsp+40h] [rbp-91h] BYREF
  unsigned int crBk; // [rsp+44h] [rbp-8Dh] BYREF
  int mode; // [rsp+48h] [rbp-89h]
  HTHEME v31; // [rsp+50h] [rbp-81h]
  LPRECT lprc; // [rsp+58h] [rbp-79h]
  tagLOGFONTW lfMenu; // [rsp+60h] [rbp-71h] BYREF

  v9 = -13;
  lprc = rcText;
  v31 = hTheme;
  crText = xDpi;
  v12 = 37;
  wcscpy(pszContentRadio, L"");
  Error = -2147023728;
  wcscpy(pszContentCheck, L"");
  v14 = 0;
  wcscpy(pszContentArrow, L"");
  wcscpy(pszContentArrowRTL, L"");
  if ( part == MENU_POPUPCHECK )
  {
    if ( (menuFlags & 0x200) != 0 )
    {
      v9 = -16;
      v15 = pszContentRadio;
    }
    else
    {
      v15 = pszContentCheck;
    }
  }
  else
  {
    if ( part != MENU_POPUPSUBMENU )
      return (unsigned int)Error;
    v14 = 1;
    if ( (GetWindowLongW(hwnd, -20) & 0x400000) != 0 )
    {
      v15 = pszContentArrowRTL;
      v12 = 131109;
    }
    else
    {
      v15 = pszContentArrow;
    }
  }
  memset_0(&lfMenu, 0, sizeof(lfMenu));
  v16 = DPIToPPIHelpers::ScaleByType(type, v9, hwnd, crText, pColor);
  v17 = 0;
  if ( v14 && (v16 & 1) == 0 )
    --v16;
  lfMenu.lfHeight = v16;
  lfMenu.lfWeight = 400;
  lfMenu.lfCharSet = 1;
  lfMenu.lfQuality = 5;
  Error = StringCchCopyW(lfMenu.lfFaceName, 0x20uLL, L"Segoe MDL2 Assets");
  if ( Error >= 0 )
  {
    v18 = CreateFontIndirectW(&lfMenu);
    if ( v18 )
    {
      Error = 0;
      if ( (unsigned int)IsHighContrast() && ((popupItemState - 2) & 0xFFFFFFFD) == 0 )
        v17 = 1;
      mode = SetBkMode(hdc, 1);
      GetThemeColor(v31, 9, 0, 3802, &crBk);
      v19 = 0xFFFFFF;
      if ( BYTE2(crBk) + 5 * BYTE1(crBk) + 2 * (unsigned int)(unsigned __int8)crBk > 0x400 )
        v19 = 0;
      crText = v19;
      if ( v17 )
      {
        GetThemeColor(v31, 14, popupItemState, 3803, &crText);
        v19 = crText;
      }
      v20 = SetTextColor(hdc, v19);
      v21 = SelectObject(hdc, v18);
      if ( !DrawTextW(hdc, v15, 1, lprc, v12) )
        Error = ResultFromKnownLastError();
      SetTextColor(hdc, v20);
      SetBkMode(hdc, mode);
      SelectObject(hdc, v21);
      DeleteObject(v18);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
