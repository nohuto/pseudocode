/*
 * XREFs of ??_GVirtualDesktopAnimationSyncNotificationInstance@@UEAAPEAXI@Z @ 0x1804846A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

VirtualDesktopAnimationSyncNotificationInstance *__fastcall VirtualDesktopAnimationSyncNotificationInstance::`scalar deleting destructor'(
        VirtualDesktopAnimationSyncNotificationInstance *this,
        char a2)
{
  _RTL_SRWLOCK *m_ptr; // rcx
  CRefCountedObject<VirtualDesktopAnimationSyncNotificationInstance::MarshalledData> *ptr; // rcx

  m_ptr = this->m_exclusivelock.m_ptr;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
  ptr = this->m_marshalledData.ptr_;
  if ( ptr )
  {
    this->m_marshalledData.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
