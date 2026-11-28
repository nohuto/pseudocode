/*
 * XREFs of ??_ECThread@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x18003FC40
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Windows::Internal::ComTaskPool::CThread *__fastcall Windows::Internal::ComTaskPool::CThread::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CThread *this,
        char a2)
{
  void *hEventStart; // rcx
  void *hThreadUpdate; // rcx
  _TP_TIMER *ptpTimerCheckForDeadlock; // rcx
  Windows::Internal::IComPoolTask *ptr; // rcx

  this->__vftable = (Windows::Internal::ComTaskPool::CThread_vtbl *)Windows::Internal::ComTaskPool::CThread::`vftable';
  hEventStart = this->_hEventStart;
  if ( hEventStart )
    CloseHandle(hEventStart);
  hThreadUpdate = this->_hThreadUpdate;
  if ( hThreadUpdate )
    CloseHandle(hThreadUpdate);
  ptpTimerCheckForDeadlock = this->_ptpTimerCheckForDeadlock;
  if ( ptpTimerCheckForDeadlock )
  {
    SetThreadpoolTimer(ptpTimerCheckForDeadlock, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(this->_ptpTimerCheckForDeadlock, 1);
    CloseThreadpoolTimer(this->_ptpTimerCheckForDeadlock);
  }
  ptr = this->_task.spTask.ptr_;
  if ( ptr )
  {
    this->_task.spTask.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
