/*
 * XREFs of ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x1804ADEB8
 * Callers:
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180290F00 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

void __fastcall CExecuteItem::SetInvokePointFromMonitor(CExecuteItem *this, HMONITOR hmonInvoke)
{
  int left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( GetMonitorInfoW(hmonInvoke, &mi) )
  {
    left = mi.rcMonitor.left;
    this->_invokeInfo.fMask |= 0x20000000u;
    this->_invokeInfo.ptInvoke.x = left;
    this->_invokeInfo.ptInvoke.y = mi.rcMonitor.top;
  }
}
