/*
 * XREFs of s_DrawGlyph @ 0x18052F59C
 * Callers:
 *     s_OnDrawItem @ 0x18052FCD4 (s_OnDrawItem.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805AA5AC (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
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
  unsigned __int16 *v9; // r12
  int Error; // edi
  unsigned int v13; // ebx
  int *v14; // r14
  int v15; // r15d
  HFONT v16; // rbx
  BOOL v17; // r12d
  COLORREF v18; // r13d
  COLORREF color; // [rsp+30h] [rbp-A1h] BYREF
  UINT format; // [rsp+34h] [rbp-9Dh]
  int v22; // [rsp+38h] [rbp-99h] BYREF
  int mode; // [rsp+3Ch] [rbp-95h]
  int v24; // [rsp+40h] [rbp-91h] BYREF
  int v25; // [rsp+44h] [rbp-8Dh] BYREF
  HTHEME hTheme; // [rsp+48h] [rbp-89h]
  LPRECT lprc; // [rsp+50h] [rbp-81h]
  LOGFONTW lf; // [rsp+60h] [rbp-71h] BYREF
  WCHAR chText[4]; // [rsp+C0h] [rbp-11h] BYREF

  v9 = L"Segoe MDL2 Assets";
  lprc = a8;
  Error = -2147023728;
  wcscpy((wchar_t *)chText, L" ");
  v13 = -12;
  hTheme = a3;
  color = a2;
  v25 = 57575;
  v22 = 59244;
  v24 = 59243;
  format = 37;
  if ( a5 == 11 )
  {
    if ( (a6 & 0x200) != 0 )
    {
      v14 = (int *)chText;
      v9 = L"Segoe UI Symbol";
      v15 = 2;
    }
    else
    {
      v14 = &v25;
      v15 = 1;
    }
    v13 = -11;
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)Error;
    v15 = 1;
    if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    {
      v14 = &v24;
      format = 131109;
    }
    else
    {
      v14 = &v22;
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  lf.lfHeight = DPIToPPIHelpers::ScaleByType(a9, v13, a1, color);
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  Error = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)v9);
  if ( Error >= 0 )
  {
    v16 = CreateFontIndirectW(&lf);
    if ( v16 )
    {
      Error = 0;
      v17 = (unsigned int)IsHighContrast() && ((iStateId - 2) & 0xFFFFFFFD) == 0;
      v18 = 0;
      mode = SetBkMode(a4, 1);
      if ( v17 )
      {
        color = 0;
        GetThemeColor(hTheme, 14, iStateId, 3803, &color);
        v18 = SetTextColor(a4, color);
      }
      hTheme = SelectObject(a4, v16);
      if ( !DrawTextW(a4, (LPCWSTR)v14, v15, lprc, format) )
        Error = ResultFromKnownLastError();
      if ( v17 )
        SetTextColor(a4, v18);
      SetBkMode(a4, mode);
      SelectObject(a4, hTheme);
      DeleteObject(v16);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
