/*
 * XREFs of ?SetInputHandler@CDropFeedback@@UEAAXPEAUIDropFeedbackInputHandler@@@Z @ 0x18048ED00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDropFeedback::SetInputHandler(CDropFeedback *this, IDropFeedbackArray *pInputHandler)
{
  IDropFeedbackArray *ptr; // rcx

  if ( this->_spCachedFeedbackArray.ptr_ != pInputHandler )
  {
    if ( pInputHandler )
      pInputHandler->AddRef(pInputHandler);
    ptr = this->_spCachedFeedbackArray.ptr_;
    this->_spCachedFeedbackArray.ptr_ = pInputHandler;
    if ( ptr )
      ptr->Release(ptr);
  }
}
