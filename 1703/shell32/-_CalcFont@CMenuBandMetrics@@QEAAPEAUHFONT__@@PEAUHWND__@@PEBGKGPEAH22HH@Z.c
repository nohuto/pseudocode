/*
 * XREFs of ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x1800B9974
 * Callers:
 *     ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B9878 (-_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x1800B991C (-_SetArrowFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

HFONT __fastcall CMenuBandMetrics::_CalcFont(
        HGDIOBJ *this,
        HWND a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 a5,
        int *a6,
        int *a7,
        int *a8,
        int a9)
{
  LONG tmMaxCharWidth; // ebx
  HFONT v11; // r14
  int v12; // esi
  LONG tmAveCharWidth; // r15d
  HDC DC; // rax
  HDC v15; // rdi
  __int16 SystemMetrics; // ax
  HFONT FontW; // rax
  int v18; // eax
  HGDIOBJ ha; // [rsp+78h] [rbp-88h]
  WCHAR chText; // [rsp+98h] [rbp-68h] BYREF
  tagRECT rc; // [rsp+A0h] [rbp-60h] BYREF
  tagTEXTMETRICW tm; // [rsp+B0h] [rbp-50h] BYREF

  tmMaxCharWidth = 0;
  v11 = 0LL;
  v12 = 0;
  tmAveCharWidth = 0;
  chText = 56;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  DC = GetDC(a2);
  v15 = DC;
  if ( DC )
  {
    ha = SelectObject(DC, this[5]);
    GetTextMetricsW(v15, &tm);
    SystemMetrics = GetSystemMetrics(6);
    tmAveCharWidth = tm.tmAveCharWidth;
    v12 = ((LOWORD(tm.tmHeight) + LOWORD(tm.tmExternalLeading) + SystemMetrics) & 0xFFFE) - 1;
    FontW = CreateFontW(v12, 0, a9, 0, 400, 0, 0, 0, a4, 0, 0, 0, 0, a3);
    v11 = FontW;
    if ( FontW )
    {
      SelectObject(v15, FontW);
      v18 = DrawTextW(v15, &chText, 1, &rc, 0x424u);
      tmMaxCharWidth = tm.tmMaxCharWidth;
      if ( v18 )
        tmMaxCharWidth = rc.right;
    }
    else
    {
      tmMaxCharWidth = tm.tmMaxCharWidth;
    }
    SelectObject(v15, ha);
    ReleaseDC(a2, v15);
  }
  *a6 = tmMaxCharWidth;
  *a7 = v12;
  *a8 = tmAveCharWidth;
  return v11;
}
