/*
 * XREFs of ??_GRemoteAppPrivilegedOperationBroker@@UEAAPEAXI@Z @ 0x180197B20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a03409e3e5b2de80c07209d3a7c9ea65> &> *__fastcall RemoteAppPrivilegedOperationBroker::`scalar deleting destructor'(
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
