/*
 * XREFs of ?CancelSwipe@MultitaskingViewGestureHandler@@UEAAJXZ @ 0x180314890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::CancelSwipe(MultitaskingViewGestureHandler *this)
{
  ((void (__fastcall *)(IMultitaskingViewVisibilityService *, __int64))this->m_mtvVisibilityService.ptr_->IsViewVisible)(
    this->m_mtvVisibilityService.ptr_,
    4LL);
  this->m_touchpadSettingsManager.ptr_ = 0LL;
  return 0LL;
}
