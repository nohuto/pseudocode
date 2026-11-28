/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x18039EAF0
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18039F464 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x18039FCA4 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A1760 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND hwndView)
{
  HMONITOR v3; // rax
  int *v4; // r8
  __int64 result; // rax
  int px; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO monitorInfo; // [rsp+28h] [rbp-40h] BYREF

  monitorInfo.cbSize = 40;
  memset_0(&monitorInfo.rcMonitor, 0, 0x24uLL);
  v3 = MonitorFromWindow(hwndView, 1u);
  GetMonitorInfoW(v3, &monitorInfo);
  px = monitorInfo.rcMonitor.bottom - monitorInfo.rcMonitor.top;
  SHPhysicalToLogicalDPI(hwndView, &px, v4);
  result = 388LL;
  if ( px >= 768 )
    return 528LL;
  return result;
}
