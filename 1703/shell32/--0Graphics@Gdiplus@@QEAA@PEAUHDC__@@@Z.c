/*
 * XREFs of ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x180005AE8
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180005F40 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z @ 0x1802666A0 (-DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z.c)
 *     ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1802AC584 (-_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z.c)
 *     DrawPie @ 0x1803D7358 (DrawPie.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180470590 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

Gdiplus::Graphics *__fastcall Gdiplus::Graphics::Graphics(Gdiplus::Graphics *this, HDC a2)
{
  int v3; // eax
  __int64 v4; // rcx
  Gdiplus::Graphics *result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = GdipCreateFromHDC(a2, &v6);
  v4 = v6;
  *((_DWORD *)this + 2) = v3;
  result = this;
  *(_QWORD *)this = v4;
  return result;
}
