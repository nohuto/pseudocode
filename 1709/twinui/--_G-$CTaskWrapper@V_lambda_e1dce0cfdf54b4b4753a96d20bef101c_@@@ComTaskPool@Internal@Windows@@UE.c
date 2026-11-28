/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_e1dce0cfdf54b4b4753a96d20bef101c_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180259900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e1dce0cfdf54b4b4753a96d20bef101c_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> *this,
        char a2)
{
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *ptr; // rcx

  ptr = this->_lambda.marshalledData.ptr_;
  if ( ptr )
  {
    this->_lambda.marshalledData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
