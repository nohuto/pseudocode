/*
 * XREFs of ?OnApplicationViewChanged@CAppTransitionManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800AB370
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::OnApplicationViewChanged(
        CAppTransitionManager *this,
        IApplicationView *view,
        __int64 change,
        IUnknown *__formal)
{
  void *OwningThread; // rcx

  if ( (_DWORD)change == 7 && this->_cs.OwningThread != view )
  {
    if ( view )
      ((void (__fastcall *)(IApplicationView *, IApplicationView *, __int64, IUnknown *))view->AddRef)(
        view,
        view,
        change,
        __formal);
    OwningThread = this->_cs.OwningThread;
    this->_cs.OwningThread = view;
    if ( OwningThread )
      (*(void (__fastcall **)(void *, IApplicationView *, __int64, IUnknown *))(*(_QWORD *)OwningThread + 16LL))(
        OwningThread,
        view,
        change,
        __formal);
  }
  return 0LL;
}
