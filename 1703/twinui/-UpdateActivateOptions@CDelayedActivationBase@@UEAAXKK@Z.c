/*
 * XREFs of ?UpdateActivateOptions@CDelayedActivationBase@@UEAAXKK@Z @ 0x1800CE5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDelayedActivationBase::UpdateActivateOptions(
        CDelayedActivationBase *this,
        unsigned int dwMask,
        unsigned int dwValue)
{
  LODWORD(this->marshaller_.ptr_) = dwValue & dwMask | (__int64)this->marshaller_.ptr_ & ~dwMask;
}
