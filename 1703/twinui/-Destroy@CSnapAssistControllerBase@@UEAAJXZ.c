/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UEAAJXZ @ 0x180422930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Destroy(CSnapAssistControllerBase *this)
{
  if ( LODWORD(this->_spTabletModeController.ptr_) )
  {
    ((void (__fastcall *)(IInputTracker *))this->_spInputTracker.ptr_->CommitTrackedInputTypeForApplication)(this->_spInputTracker.ptr_);
    LODWORD(this->_spTabletModeController.ptr_) = 0;
  }
  return 0LL;
}
