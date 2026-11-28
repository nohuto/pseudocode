/*
 * XREFs of ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18002BD5C (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18002CE30 (--1CCrashDetector@@QEAA@XZ.c)
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z @ 0x1800531F0 (-_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z.c)
 *     ?Uninitialize@CApplicationFrameService@@UEAAJXZ @ 0x1802A4560 (-Uninitialize@CApplicationFrameService@@UEAAJXZ.c)
 *     ?_ModalComplete@CPickerController@@AEAAXXZ @ 0x180489F04 (-_ModalComplete@CPickerController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCrashDetector::StopMonitoring(CCrashDetector *this)
{
  _TP_WAIT *v2; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    SetThreadpoolWait(v2, 0LL, 0LL);
    WaitForThreadpoolWaitCallbacks(*((PTP_WAIT *)this + 2), 0);
    CloseThreadpoolWait(*((PTP_WAIT *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((char *)this + 8);
  }
}
