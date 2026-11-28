/*
 * XREFs of ?s_TimerProc@CEdgeInvoker@@KAXPEAUHWND__@@I_KK@Z @ 0x1804B3B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_KillHoverTimer@CEdgeInvoker@@IEAAXXZ @ 0x1804B3A80 (-_KillHoverTimer@CEdgeInvoker@@IEAAXXZ.c)
 */

void __fastcall CEdgeInvoker::s_TimerProc(
        CEdgeInvoker *__formal,
        unsigned int a2,
        unsigned __int64 idEvent,
        unsigned int a4)
{
  CEdgeInvoker *ptr; // rbx

  ptr = CEdgeInvoker::s_spTimerInstance.ptr_;
  CEdgeInvoker::_KillHoverTimer(__formal);
  ((void (__fastcall *)(CEdgeInvoker *, _QWORD, _QWORD, _QWORD))ptr->v_Invoke)(ptr, 0LL, 0LL, 0LL);
}
