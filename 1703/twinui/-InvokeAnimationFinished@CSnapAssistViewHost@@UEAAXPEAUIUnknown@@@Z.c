/*
 * XREFs of ?InvokeAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18031CE80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSnapAssistViewHost::InvokeAnimationFinished(CSnapAssistViewHost *this, IUnknown *animationCoordinator)
{
  IMultitaskingViewVisibilityServiceInternal *ptr; // rcx

  ptr = this->_spMTVVisibilityService.ptr_;
  if ( ptr )
  {
    this->_spMTVVisibilityService.ptr_ = 0LL;
    ((void (__fastcall *)(IMultitaskingViewVisibilityServiceInternal *, IUnknown *))ptr->Release)(
      ptr,
      animationCoordinator);
  }
}
