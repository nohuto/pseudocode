/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18041EB00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18041E8C8 (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  IInAppBackHandlerNotifications *ptr; // rcx

  BackTelemetry::InAppBackInvocation::~InAppBackInvocation(&this->m_activity);
  ptr = this->m_notification.ptr_;
  if ( ptr )
  {
    this->m_notification.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
