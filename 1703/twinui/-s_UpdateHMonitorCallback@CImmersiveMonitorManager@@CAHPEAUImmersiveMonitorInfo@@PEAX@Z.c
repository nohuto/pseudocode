/*
 * XREFs of ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800325B0
 * Callers:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_UpdateHMonitorCallback(
        ImmersiveMonitorInfo *pMonitorInfo,
        HMONITOR__ *pvHMonitor)
{
  tagMONITORINFOEXW mex; // [rsp+20h] [rbp-88h] BYREF

  mex.cbSize = 104;
  if ( GetMonitorInfoW(pvHMonitor, (LPMONITORINFO)&mex) && EqualRect(&mex.rcMonitor, &pMonitorInfo->_rcMonitor) )
  {
    if ( pMonitorInfo->_hMonitor != pvHMonitor )
    {
      pMonitorInfo->_hMonitor = pvHMonitor;
      pMonitorInfo->_mntNotify |= 2u;
      pMonitorInfo->_displayChangeFlags |= 8u;
    }
    if ( !EqualRect(&mex.rcWork, &pMonitorInfo->_rcWorkArea) )
    {
      pMonitorInfo->_rcWorkArea = mex.rcWork;
      pMonitorInfo->_mntNotify |= 2u;
      pMonitorInfo->_displayChangeFlags |= 0x10u;
    }
    SystemParametersInfoW(0xA3u, 1u, &pMonitorInfo->_rcMonitor, 0);
  }
  return 1LL;
}
