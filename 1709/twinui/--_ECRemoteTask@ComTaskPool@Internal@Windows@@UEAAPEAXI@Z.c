/*
 * XREFs of ??_ECRemoteTask@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800A0260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CRemoteTask *__fastcall Windows::Internal::ComTaskPool::CRemoteTask::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CRemoteTask *this,
        char a2)
{
  Windows::Internal::ComTaskPool::CRemoteReleaseStub *ptr; // rcx
  IAgileReference *v5; // rcx

  ptr = this->_spRemoteStub.ptr_;
  if ( ptr )
  {
    this->_spRemoteStub.ptr_ = 0LL;
    ptr->Release(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>);
  }
  v5 = this->_spGitRemoteStub._spAgileReference.ptr_;
  if ( v5 )
  {
    this->_spGitRemoteStub._spAgileReference.ptr_ = 0LL;
    v5->Release(v5);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
