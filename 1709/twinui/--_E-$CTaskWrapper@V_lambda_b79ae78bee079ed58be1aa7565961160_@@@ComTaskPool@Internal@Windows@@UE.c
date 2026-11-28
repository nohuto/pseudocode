/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18035AD80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b79ae78bee079ed58be1aa7565961160> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b79ae78bee079ed58be1aa7565961160_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_b79ae78bee079ed58be1aa7565961160> > *this,
        char a2)
{
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CCurrentLocationRequest *v5; // rcx
  CMarshaledInterface::CMarshalStream *v6; // rcx

  ptr = this->_lambda.marshalEventArgs._spMarshal.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalEventArgs._spMarshal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.invoker.spRequest.ptr_;
  if ( v5 )
  {
    this->_lambda.invoker.spRequest.ptr_ = 0LL;
    v5->Release(v5);
  }
  v6 = this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( v6 )
  {
    this->_lambda.invoker.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v6->Release(v6);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
