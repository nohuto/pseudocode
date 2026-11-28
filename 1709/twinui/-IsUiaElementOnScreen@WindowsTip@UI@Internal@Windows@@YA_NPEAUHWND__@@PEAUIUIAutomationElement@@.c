/*
 * XREFs of ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z @ 0x1804025B0
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803FA930 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1804026A8 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(HWND hWnd, IUIAutomationElement *pElement)
{
  char v3; // di
  HMONITOR v4; // rsi
  tagRECT rcTargetElement; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rcIntersect; // [rsp+58h] [rbp-20h] BYREF

  v3 = 0;
  v4 = MonitorFromWindow(hWnd, 2u);
  *(_QWORD *)&rcTargetElement.left = 0LL;
  *(_QWORD *)&rcTargetElement.right = 0LL;
  if ( pElement->get_CurrentBoundingRectangle(pElement, &rcTargetElement) >= 0 )
  {
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v4, &mi) )
      return IntersectRect(&rcIntersect, &mi.rcMonitor, &rcTargetElement);
  }
  return v3;
}
