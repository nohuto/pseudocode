/*
 * XREFs of s_DrawGlyph @ 0x18057E940
 * Callers:
 *     s_OnDrawItem @ 0x18057F1B0 (s_OnDrawItem.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x18003C174 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180193110 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805803E8 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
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
  int Error; // edi
  char v12; // bl
  unsigned int v13; // r15d
  UINT v14; // r13d
  int *v15; // r14
  LONG v16; // eax
  int v17; // r12d
  LONG v18; // ecx
  HFONT v19; // rbx
  COLORREF v20; // edx
  COLORREF v21; // r15d
  HGDIOBJ v22; // rbx
  COLORREF color; // [rsp+30h] [rbp-B1h] BYREF
  WCHAR chText[2]; // [rsp+34h] [rbp-ADh] BYREF
  int v26; // [rsp+38h] [rbp-A9h] BYREF
  int v27; // [rsp+3Ch] [rbp-A5h] BYREF
  int v28; // [rsp+40h] [rbp-A1h] BYREF
  COLORREF pColor; // [rsp+44h] [rbp-9Dh] BYREF
  int mode; // [rsp+48h] [rbp-99h]
  HTHEME hTheme; // [rsp+50h] [rbp-91h]
  LPRECT lprc; // [rsp+58h] [rbp-89h]
  HFONT v33; // [rsp+60h] [rbp-81h] BYREF
  LOGFONTW lf; // [rsp+70h] [rbp-71h] BYREF

  lprc = a8;
  hTheme = a3;
  Error = -2147023728;
  color = a2;
  v12 = 0;
  wcscpy((wchar_t *)chText, L"");
  v13 = -13;
  v26 = 57575;
  v14 = 37;
  v28 = 59244;
  v27 = 59243;
  if ( a5 == 11 )
  {
    if ( (a6 & 0x200) != 0 )
    {
      v13 = -16;
      v15 = (int *)chText;
    }
    else
    {
      v15 = &v26;
    }
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)Error;
    v12 = 1;
    if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    {
      v15 = &v27;
      v14 = 131109;
    }
    else
    {
      v15 = &v28;
    }
  }
  memset_0(&lf, 0, sizeof(lf));
  v16 = DPIToPPIHelpers::ScaleByType(a9, v13, a1, color);
  v17 = 0;
  v18 = v16;
  if ( v12 && !(v16 % 2) )
    v18 = v16 - 1;
  lf.lfHeight = v18;
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  Error = StringCchCopyW((char *)lf.lfFaceName, 32LL, (char *)L"Segoe MDL2 Assets");
  if ( Error >= 0 )
  {
    v33 = CreateFontIndirectW(&lf);
    v19 = v33;
    if ( v33 )
    {
      Error = 0;
      if ( (unsigned int)IsHighContrast() && ((iStateId - 2) & 0xFFFFFFFD) == 0 )
        v17 = 1;
      mode = SetBkMode(a4, 1);
      GetThemeColor(hTheme, 9, 0, 3802, &pColor);
      v20 = 0xFFFFFF;
      if ( 30 * (unsigned __int8)pColor + 11 * BYTE2(pColor) + 59 * BYTE1(pColor) >= 12750 )
        v20 = 0;
      color = v20;
      if ( v17 )
      {
        GetThemeColor(hTheme, 14, iStateId, 3803, &color);
        v20 = color;
      }
      v21 = SetTextColor(a4, v20);
      v22 = SelectObject(a4, v19);
      if ( !DrawTextW(a4, (LPCWSTR)v15, 1, lprc, v14) )
        Error = ResultFromKnownLastError();
      SetTextColor(a4, v21);
      SetBkMode(a4, mode);
      SelectObject(a4, v22);
    }
    else
    {
      Error = -2147467259;
    }
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v33);
  }
  return (unsigned int)Error;
}
