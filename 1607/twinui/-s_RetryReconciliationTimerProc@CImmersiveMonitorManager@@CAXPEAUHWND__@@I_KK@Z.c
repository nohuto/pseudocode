/*
 * XREFs of ?s_RetryReconciliationTimerProc@CImmersiveMonitorManager@@CAXPEAUHWND__@@I_KK@Z @ 0x18041E090
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::s_RetryReconciliationTimerProc(HWND a1)
{
  struct CImmersiveMonitorManager *v1; // [rsp+28h] [rbp-20h] BYREF
  int v2; // [rsp+30h] [rbp-18h]

  if ( CImmersiveMonitorManager::_s_wpMonitorManager )
  {
    v1 = (struct CImmersiveMonitorManager *)((char *)CImmersiveMonitorManager::_s_wpMonitorManager + 136);
    v2 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)CImmersiveMonitorManager::_s_wpMonitorManager + 136);
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)CImmersiveMonitorManager::_s_wpMonitorManager + 12) + 24LL))(
      (char *)CImmersiveMonitorManager::_s_wpMonitorManager + 96,
      35LL);
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v1);
  }
}
