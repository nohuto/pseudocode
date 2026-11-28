/*
 * XREFs of ?InvokeAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x1802EFC70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::InvokeAnimationFinished(CSnapAssistViewHost *this, IUnknown *animationCoordinator)
{
  IMultitaskingViewManager *ptr; // rcx

  ptr = this->_spMTVManager.ptr_;
  if ( ptr )
  {
    this->_spMTVManager.ptr_ = 0LL;
    ((void (__fastcall *)(IMultitaskingViewManager *, IUnknown *))ptr->Release)(ptr, animationCoordinator);
  }
}
