/*
 * XREFs of ?SetInternalActivationCallback@CDelayedActivationBase@@UEAAXPEAUIInternalActivationCallback@@@Z @ 0x1801B7760
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelayedActivationBase::SetInternalActivationCallback(
        CDelayedActivationBase *this,
        IMarshal *pCallback)
{
  IMarshal *ptr; // rcx

  if ( this->marshaller_.ptr_ != pCallback )
  {
    if ( pCallback )
      pCallback->AddRef(pCallback);
    ptr = this->marshaller_.ptr_;
    this->marshaller_.ptr_ = pCallback;
    if ( ptr )
      ptr->Release(ptr);
  }
}
