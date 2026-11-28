/*
 * XREFs of ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x180220DEC
 * Callers:
 *     ?_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x1800DA7F8 (-_GetWaterlineCaptionHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ @ 0x180366A80 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180507F18 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetSystemFontHeight(COperationStatusTileRateChart *this, HDC a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  int DPI; // eax
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-58h] BYREF

  if ( GetTextMetricsW(a2, &tm) )
  {
    v3 = SHComputeSystemToMonitorDPIRatio(*((HWND *)this + 3));
    v4 = v3 * (double)tm.tmHeight;
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(*((DirectUI::Element **)this + 1));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
