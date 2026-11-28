/*
 * XREFs of sub_1805CF13C @ 0x1805CF13C
 * Callers:
 *     sub_180160D08 @ 0x180160D08 (sub_180160D08.c)
 * Callees:
 *     IsHighContrast @ 0x18008AE9C (IsHighContrast.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805CFA74 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall sub_1805CF13C(
        HWND a1,
        unsigned int a2,
        void *a3,
        HDC a4,
        int a5,
        __int16 a6,
        int iStateId,
        tagRECT *a8,
        unsigned int a9)
{
  unsigned int v9; // ebx
  UINT v13; // r13d
  int Error; // edi
  int *v15; // r14
  BOOL v16; // r12d
  HFONT v17; // rbx
  COLORREF v18; // edx
  COLORREF v19; // r15d
  HGDIOBJ v20; // r12
  COLORREF color; // [rsp+30h] [rbp-A1h] BYREF
  int v23; // [rsp+34h] [rbp-9Dh] BYREF
  COLORREF pColor; // [rsp+38h] [rbp-99h] BYREF
  int mode; // [rsp+3Ch] [rbp-95h]
  int v26; // [rsp+40h] [rbp-91h] BYREF
  int v27; // [rsp+44h] [rbp-8Dh] BYREF
  wchar_t chText[4]; // [rsp+48h] [rbp-89h] BYREF
  HTHEME hTheme; // [rsp+50h] [rbp-81h]
  LPRECT lprc; // [rsp+58h] [rbp-79h]
  LOGFONTW lf; // [rsp+60h] [rbp-71h] BYREF

  v9 = -13;
  hTheme = a3;
  lprc = a8;
  v13 = 37;
  wcscpy(chText, L"");
  v27 = 57575;
  Error = -2147023728;
  v23 = 59244;
  v26 = 59243;
  if ( a5 == 11 )
  {
    if ( (a6 & 0x200) != 0 )
    {
      v9 = -16;
      v15 = (int *)chText;
    }
    else
    {
      v15 = &v27;
    }
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)Error;
    if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    {
      v15 = &v26;
      v13 = 131109;
    }
    else
    {
      v15 = &v23;
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  lf.lfHeight = DPIToPPIHelpers::ScaleByType(a9, v9, a1, a2);
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  v16 = 0;
  Error = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Segoe MDL2 Assets");
  if ( Error >= 0 )
  {
    v17 = CreateFontIndirectW(&lf);
    if ( v17 )
    {
      Error = 0;
      if ( (unsigned int)IsHighContrast() )
        v16 = ((iStateId - 2) & 0xFFFFFFFD) == 0;
      mode = SetBkMode(a4, 1);
      GetThemeColor(hTheme, 9, 0, 3802, &pColor);
      v18 = 0xFFFFFF;
      if ( 30 * (unsigned __int8)pColor + 11 * BYTE2(pColor) + 59 * BYTE1(pColor) >= 12750 )
        v18 = 0;
      color = v18;
      if ( v16 )
      {
        GetThemeColor(hTheme, 14, iStateId, 3803, &color);
        v18 = color;
      }
      v19 = SetTextColor(a4, v18);
      v20 = SelectObject(a4, v17);
      if ( !DrawTextW(a4, (LPCWSTR)v15, 1, lprc, v13) )
        Error = ResultFromKnownLastError();
      SetTextColor(a4, v19);
      SetBkMode(a4, mode);
      SelectObject(a4, v20);
      DeleteObject(v17);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)Error;
}
