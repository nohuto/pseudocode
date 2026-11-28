/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180363450
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_319e580b8c8fe99d3abe75e08ddebadc> > *this,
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
  v5 = this->_lambda.invoker._smuggledSender._marshal._spMarshal.ptr_;
  if ( v5 )
  {
    this->_lambda.invoker._smuggledSender._marshal._spMarshal.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
