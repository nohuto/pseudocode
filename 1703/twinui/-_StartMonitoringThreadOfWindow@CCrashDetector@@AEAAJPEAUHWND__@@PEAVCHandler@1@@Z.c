/*
 * XREFs of ?_StartMonitoringThreadOfWindow@CCrashDetector@@AEAAJPEAUHWND__@@PEAVCHandler@1@@Z @ 0x18039CC90
 * Callers:
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___ @ 0x18039AAEC (CCrashDetector--StartMonitoringThreadOfWindow__lambda_d3c2e6dbebc67ef3beed4b3742f59b92___.c)
 *     ?v_PrepareForModal@CFilePickerController@@MEAAJXZ @ 0x1803BC2F0 (-v_PrepareForModal@CFilePickerController@@MEAAJXZ.c)
 *     CCrashDetector::StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___ @ 0x180406290 (CCrashDetector--StartMonitoringThreadOfWindow__lambda_551f9ca1d164ebc7a8842e8be5fd9117___.c)
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000BC70 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrashDetector::_StartMonitoringThreadOfWindow(
        CCrashDetector *this,
        HWND hwndMonitor,
        CCrashDetector::CHandler *pHandler)
{
  HWND v4; // r9
  CCrashDetector::CHandler *v6; // rbx
  signed int Error; // edi
  DWORD WindowThreadProcessId; // esi
  char *v9; // rax
  HRESULT started; // eax
  unsigned int dwProcessID; // [rsp+50h] [rbp+8h] BYREF
  CAutoMemPtr<CCrashDetector::CHandler> spHandler; // [rsp+60h] [rbp+18h]

  v4 = hwndMonitor;
  v6 = pHandler;
  spHandler._obj = pHandler;
  Error = this->_pWaiter != 0LL ? 0x8000FFFF : 0;
  if ( !this->_pWaiter )
  {
    WindowThreadProcessId = GetWindowThreadProcessId(hwndMonitor, &dwProcessID);
    if ( WindowThreadProcessId || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v9 = (char *)OpenThread(0x100000u, 0, WindowThreadProcessId);
      if ( v9 )
      {
        v6 = 0LL;
        spHandler._obj = 0LL;
        started = CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(this, v9, pHandler);
      }
      else
      {
        started = ResultFromKnownLastError();
      }
      Error = started;
    }
  }
  if ( v6 )
    ((void (__fastcall *)(CCrashDetector::CHandler *, __int64, CCrashDetector::CHandler *, HWND, __int64))v6->~CCrashDetector::CHandler)(
      v6,
      1LL,
      pHandler,
      v4,
      -2LL);
  return (unsigned int)Error;
}
