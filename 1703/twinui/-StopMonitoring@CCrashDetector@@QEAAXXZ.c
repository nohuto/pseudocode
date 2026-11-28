/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18000BC10
 * Callers:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18000BDAC (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18000C0B4 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x1803A42F4 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *pWaiter; // rcx
  char *obj; // rcx

  pWaiter = this->_pWaiter;
  if ( pWaiter )
  {
    SetThreadpoolWait(pWaiter, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(this->_pWaiter, 0);
    CloseThreadpoolWait(this->_pWaiter);
    this->_pWaiter = 0LL;
    obj = (char *)this->_shMonitoredObject._obj;
    this->_shMonitoredObject._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
}
