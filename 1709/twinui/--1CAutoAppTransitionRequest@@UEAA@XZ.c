/*
 * XREFs of ??1CAutoAppTransitionRequest@@UEAA@XZ @ 0x18041AB74
 * Callers:
 *     ??_GCAutoAppTransitionRequest@@UEAAPEAXI@Z @ 0x18041AFB0 (--_GCAutoAppTransitionRequest@@UEAAPEAXI@Z.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ @ 0x18041F040 (-OnOutgoingTransitionCompleted@TabletModePositioner@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAutoAppTransitionRequest::~CAutoAppTransitionRequest(CAutoAppTransitionRequest *this)
{
  bool v1; // zf
  IAppTransitionManager *ptr; // rcx

  v1 = !this->_fHasPendingAnimation;
  this->__vftable = (CAutoAppTransitionRequest_vtbl *)CAutoAppTransitionRequest::`vftable';
  if ( !v1 )
    this->_spAppTransitionManager.ptr_->EndAppTransitionAnimationRequest(this->_spAppTransitionManager.ptr_);
  ptr = this->_spAppTransitionManager.ptr_;
  if ( ptr )
  {
    this->_spAppTransitionManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
