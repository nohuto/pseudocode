/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803633D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x180363CF8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v5; // rcx

  ptr = this->_lambda.marshalEventArgs._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&this->_lambda.invoker.spRequest);
  v5 = this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( v5 )
  {
    this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
