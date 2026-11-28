/*
 * XREFs of ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x180237160
 * Callers:
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z @ 0x18023737C (-OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z.c)
 *     ?RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z @ 0x180237694 (-RenderCenteredGlyph@GDIHelpers@@YAXPEAUHDC__@@PEAUHFONT__@@GKKAEBUCRect@Geometry@@@Z.c)
 *     ?OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z @ 0x18023AB34 (-OnPaint@BadgeWindow@@AEAAXPEAUHDC__@@@Z.c)
 *     ?PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z @ 0x1804353FC (-PaintFocusIndicator@JointDivider@@AEAAXPEAUHDC__@@AEBUCRect@Geometry@@@Z.c)
 *     ?JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z @ 0x180453FA8 (-JointDivider_Paint@@YAXPEAUHDC__@@AEBUCRect@Geometry@@1W4DEVICE_SCALE_FACTOR@@PEAUHFONT__@@@Z.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180477BD4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall GDIHelpers::FillRectARGB(HDC hdc, const tagRECT *prcFill, unsigned __int8 color, unsigned int a4)
{
  tagRGBQUAD bitmapBits; // [rsp+70h] [rbp-11h] BYREF
  Geometry::CRect rcFill; // [rsp+78h] [rbp-9h] BYREF
  tagBITMAPINFO bi; // [rsp+88h] [rbp+7h] BYREF

  memset_0(&bi, 0, sizeof(bi));
  bi.bmiHeader.biCompression = 0;
  bi.bmiHeader.biSize = 40;
  *(_DWORD *)&bi.bmiHeader.biPlanes = 2097153;
  bi.bmiHeader.biWidth = 1;
  rcFill = 0LL;
  bi.bmiHeader.biHeight = 1;
  CopyRect(&rcFill, prcFill);
  bitmapBits.rgbGreen = BYTE1(a4);
  bitmapBits.rgbRed = a4;
  bitmapBits.rgbReserved = -1;
  bitmapBits.rgbBlue = BYTE2(a4);
  StretchDIBits(
    hdc,
    rcFill.left,
    rcFill.top,
    rcFill.right - rcFill.left,
    rcFill.bottom - rcFill.top,
    0,
    0,
    1,
    1,
    &bitmapBits,
    &bi,
    0,
    0xCC0020u);
}
