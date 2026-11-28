/*
 * XREFs of ??0CCrashDetector@@QEAA@XZ @ 0x18000A5B8
 * Callers:
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801C8C20 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803D87F8 (--0FlowUIBase@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::CCrashDetector(CCrashDetector *this)
{
  this->_spHandler._obj = 0LL;
  this->_shMonitoredObject._obj = 0LL;
  this->_pWaiter = 0LL;
}
