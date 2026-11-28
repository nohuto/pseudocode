/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x1804B71A0
 * Callers:
 *     _lambda_a6e095e96b82d37a4e0810b2bac7ffb3_::operator() @ 0x1804B6E94 (_lambda_a6e095e96b82d37a4e0810b2bac7ffb3_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1804B7264 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A1760 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(unsigned int cxy, HWND hwnd, DPIToPPIHelpers::ScaleModifier modifier)
{
  unsigned int v4; // ebx
  int *v6; // r8
  int result; // [rsp+30h] [rbp+8h] BYREF
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+48h] [rbp+20h] BYREF

  result = cxy;
  v4 = cxy;
  if ( MonitorFromWindow(hwnd, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( modifier == Telemetry )
    {
      SHPhysicalToLogicalDPI(0LL, &result, v6);
      v4 = result;
    }
    scaleFactor = SCALE_100_PERCENT;
    if ( (int)GetScaleFactorForWindow(hwnd, &scaleFactor) >= 0 )
      return (unsigned int)MulDiv(v4, scaleFactor, 100);
  }
  return v4;
}
