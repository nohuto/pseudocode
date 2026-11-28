/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x1804846B4
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180485090 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180485904 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1804873C4 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND a2)
{
  HMONITOR v3; // rax
  int *v4; // r8
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF

  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  v3 = MonitorFromWindow(a2, 1u);
  GetMonitorInfoW(v3, &mi);
  v6 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  SHPhysicalToLogicalDPI(a2, &v6, v4);
  result = 388LL;
  if ( v6 >= 768 )
    return 528LL;
  return result;
}
