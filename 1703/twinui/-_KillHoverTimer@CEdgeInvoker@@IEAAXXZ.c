/*
 * XREFs of ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804B3A80
 * Callers:
 *     ?SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z @ 0x180026540 (-SetSite@CEdgeInvoker@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253B80 (-v_ObservedMouseMove@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180253CE0 (-v_ObservedMouseMove@CTitleBarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x1804B3B40 (-s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeInvoker::_KillHoverTimer(CEdgeInvoker *this)
{
  CEdgeInvoker *ptr; // rcx

  if ( CEdgeInvoker::s_nHoverTimerId )
  {
    KillTimer(0LL, CEdgeInvoker::s_nHoverTimerId);
    ptr = CEdgeInvoker::s_spTimerInstance.ptr_;
    CEdgeInvoker::s_nHoverTimerId = 0LL;
    if ( CEdgeInvoker::s_spTimerInstance.ptr_ )
    {
      CEdgeInvoker::s_spTimerInstance.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
}
