/*
 * XREFs of ?_IsPointOverTitleBarUI@CTitleBarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180253524
 * Callers:
 *     ?v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253B30 (-v_ObservedMouseButtonDown@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253CE0 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253E10 (-v_ObservedTouchInput@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

bool __fastcall CTitleBarInvoker::_IsPointOverTitleBarUI(CTitleBarInvoker *this, tagPOINT pt)
{
  int v3; // edx
  Geometry::CRect rcTitleBar; // [rsp+20h] [rbp-28h] BYREF

  v3 = (unsigned __int64)(43980465120LL * this->_scaleFactor) >> 32;
  rcTitleBar = this->_rcMonitor;
  rcTitleBar.bottom = this->_rcWorkArea.top + ((unsigned int)v3 >> 31) + (v3 >> 5);
  return PtInRect(&rcTitleBar, pt);
}
