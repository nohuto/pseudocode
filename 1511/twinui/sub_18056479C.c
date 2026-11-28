/*
 * XREFs of sub_18056479C @ 0x18056479C
 * Callers:
 *     sub_180564FC8 @ 0x180564FC8 (sub_180564FC8.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_1805D75E8 @ 0x1805D75E8 (sub_1805D75E8.c)
 */

__int64 __fastcall sub_18056479C(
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
  int v14; // edi
  int *v15; // r14
  BOOL v16; // r12d
  HFONT v17; // rbx
  COLORREF v18; // edx
  COLORREF v19; // r15d
  HGDIOBJ v20; // rbx
  COLORREF color; // [rsp+30h] [rbp-B1h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-ADh] BYREF
  int mode; // [rsp+38h] [rbp-A9h]
  int v25; // [rsp+3Ch] [rbp-A5h] BYREF
  WCHAR chText[2]; // [rsp+40h] [rbp-A1h] BYREF
  int v27; // [rsp+44h] [rbp-9Dh] BYREF
  int v28; // [rsp+48h] [rbp-99h] BYREF
  HTHEME hTheme; // [rsp+50h] [rbp-91h]
  HFONT v30; // [rsp+58h] [rbp-89h] BYREF
  LPRECT lprc; // [rsp+60h] [rbp-81h]
  LOGFONTW lf; // [rsp+70h] [rbp-71h] BYREF

  v9 = -13;
  hTheme = a3;
  lprc = a8;
  v13 = 37;
  wcscpy((wchar_t *)chText, L"");
  v25 = 57575;
  v14 = -2147023728;
  v27 = 59244;
  v28 = 59243;
  if ( a5 == 11 )
  {
    if ( (a6 & 0x200) != 0 )
    {
      v9 = -16;
      v15 = (int *)chText;
    }
    else
    {
      v15 = &v25;
    }
  }
  else
  {
    if ( a5 != 16 )
      return (unsigned int)v14;
    if ( (GetWindowLongW(a1, -20) & 0x400000) != 0 )
    {
      v15 = &v28;
      v13 = 131109;
    }
    else
    {
      v15 = &v27;
    }
  }
  memset(&lf, 0, sizeof(lf));
  lf.lfHeight = sub_1805D75E8(a9, v9, a1, a2);
  lf.lfWeight = 400;
  lf.lfCharSet = 1;
  lf.lfQuality = 5;
  v16 = 0;
  v14 = sub_18004C07C(lf.lfFaceName, 32LL, (__int64)L"Segoe MDL2 Assets");
  if ( v14 >= 0 )
  {
    v30 = CreateFontIndirectW(&lf);
    v17 = v30;
    if ( v30 )
    {
      v14 = 0;
      if ( (unsigned int)sub_18005E6E0() )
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
        v14 = sub_1800B1F90();
      SetTextColor(a4, v19);
      SetBkMode(a4, mode);
      SelectObject(a4, v20);
    }
    else
    {
      v14 = -2147467259;
    }
    sub_1801E2924((void **)&v30);
  }
  return (unsigned int)v14;
}
