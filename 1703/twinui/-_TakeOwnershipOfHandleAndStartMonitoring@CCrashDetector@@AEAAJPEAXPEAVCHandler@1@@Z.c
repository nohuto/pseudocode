/*
 * XREFs of ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000BC70
 * Callers:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::operator() @ 0x18000F5D0 (_lambda_ccd58a5af3934af6274dee5937c4f598_--operator().c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801E8EB0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180207248 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18039CC90 (-_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z.c)
 *     CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd___ @ 0x180448294 (CCrashDetector--TakeOwnershipOfHandleAndStartMonitoring__lambda_da852bd6ea30611e95b83375b8e124bd.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(
        CCrashDetector *this,
        char *hObject,
        CCrashDetector::CHandler *pHandler)
{
  char *v6; // rbp
  CCrashDetector::CHandler *v7; // rsi
  signed int Error; // ebx
  char *obj; // rcx
  _TP_WAIT *ThreadpoolWait; // rax
  CCrashDetector::CHandler *v11; // rcx

  v6 = hObject;
  v7 = pHandler;
  Error = pHandler == 0LL ? 0x80070057 : 0;
  if ( pHandler )
  {
    Error = this->_pWaiter != 0LL ? 0x8000FFFF : 0;
    if ( !this->_pWaiter )
    {
      v6 = 0LL;
      obj = (char *)this->_shMonitoredObject._obj;
      this->_shMonitoredObject._obj = 0LL;
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
      this->_shMonitoredObject._obj = hObject;
      Error = hObject == 0LL ? 0x80070057 : 0;
      if ( hObject )
      {
        ThreadpoolWait = CreateThreadpoolWait(CCrashDetector::s_ObjectSignaledHandler, this, 0LL);
        this->_pWaiter = ThreadpoolWait;
        if ( ThreadpoolWait )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            goto LABEL_11;
        }
        v7 = 0LL;
        v11 = this->_spHandler._obj;
        this->_spHandler._obj = 0LL;
        if ( v11 )
          ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v11->~CCrashDetector::CHandler)(v11, 1LL);
        this->_spHandler._obj = pHandler;
        SetThreadpoolWait(this->_pWaiter, this->_shMonitoredObject._obj, 0LL);
      }
    }
  }
LABEL_11:
  if ( v7 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64))v7->~CCrashDetector::CHandler)(v7, 1LL);
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v6);
  return (unsigned int)Error;
}
