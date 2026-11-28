/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_4d8f81cd41aabd4d4cc84313cd551d00_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18003FAF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4d8f81cd41aabd4d4cc84313cd551d00_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_4d8f81cd41aabd4d4cc84313cd551d00> > *this,
        char a2)
{
  IApplicationView *ptr; // rcx
  IObjectArray *v5; // rcx

  ptr = this->_lambda.<spArgs_0>.ptr_;
  if ( ptr )
  {
    this->_lambda.<spArgs_0>.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->_lambda.spListeners.ptr_;
  if ( v5 )
  {
    this->_lambda.spListeners.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
