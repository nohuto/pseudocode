/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1804AF0B4
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180254100 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HBITMAP__ *hbmIcon,
        unsigned int *clrBackground,
        const tagSIZE *sizeResultBitmap,
        const tagSIZE *sizeBackground,
        const tagSIZE *maxIconSize,
        HBITMAP__ **phbmp)
{
  HDC CompatibleDC; // rax
  unsigned int LastError; // r12d
  HDC v11; // rdi
  HDC v12; // rax
  HDC v13; // rbx
  const char *v14; // r9
  HBITMAP v15; // rax
  HBITMAP__ *v16; // rsi
  HGDIOBJ v17; // r15
  int v18; // eax
  unsigned __int8 v19; // r8
  int bmHeight; // r11d
  int bmWidth; // r9d
  HGDIOBJ h; // [rsp+78h] [rbp-71h]
  void *pBitmapBits; // [rsp+80h] [rbp-69h] BYREF
  tagBITMAP bmImage; // [rsp+88h] [rbp-61h] BYREF
  tagRECT rc; // [rsp+A8h] [rbp-41h] BYREF
  tagBITMAPINFO bi; // [rsp+B8h] [rbp-31h] BYREF
  void *retaddr; // [rsp+138h] [rbp+4Fh]

  CompatibleDC = CreateCompatibleDC(0LL);
  LastError = 0;
  v11 = CompatibleDC;
  if ( CompatibleDC )
  {
    v12 = CreateCompatibleDC(CompatibleDC);
    v13 = v12;
    if ( v12 )
    {
      h = SelectObject(v12, hbmIcon);
      if ( GetObjectW(hbmIcon, 32, &bmImage) )
      {
        bi.bmiHeader.biSize = 44;
        memset_0(&bi.bmiHeader.biWidth, 0, 0x28uLL);
        bi.bmiHeader.biWidth = sizeResultBitmap->cx;
        bi.bmiHeader.biHeight = sizeResultBitmap->cy;
        *(_QWORD *)&bi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v11, &bi, 0, &pBitmapBits, 0LL, 0);
        v16 = v15;
        if ( v15 )
        {
          v17 = SelectObject(v11, v15);
          rc.left = (sizeResultBitmap->cx - sizeBackground->cx) / 2;
          v18 = (sizeResultBitmap->cy - sizeBackground->cy) / 2;
          rc.right = sizeBackground->cx + rc.left;
          rc.top = v18;
          rc.bottom = sizeBackground->cy + v18;
          GDIHelpers::FillRectARGB(v11, &rc, v19, *clrBackground);
          bmHeight = bmImage.bmHeight;
          bmWidth = bmImage.bmWidth;
          if ( maxIconSize->cx < bmImage.bmWidth )
            bmWidth = maxIconSize->cx;
          if ( maxIconSize->cy < bmImage.bmHeight )
            bmHeight = maxIconSize->cy;
          GdiAlphaBlend(
            v11,
            (sizeResultBitmap->cx - bmWidth) / 2,
            (sizeResultBitmap->cy - bmHeight) / 2,
            bmWidth,
            bmHeight,
            v13,
            0,
            0,
            bmImage.bmWidth,
            bmImage.bmHeight,
            (BLENDFUNCTION)33488896);
          *phbmp = v16;
          SelectObject(v11, v17);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(retaddr, 0x18Du, "shell\\inc\\gdihelpers.h", -2147024882);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, 0x181u, "shell\\inc\\gdihelpers.h", v14);
      }
      SelectObject(v13, h);
      DeleteDC(v13);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(retaddr, 0x17Bu, "shell\\inc\\gdihelpers.h", -2147024882);
    }
    DeleteDC(v11);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x178u, "shell\\inc\\gdihelpers.h", -2147024882);
  }
  return LastError;
}
