/*
 * XREFs of ??_ECThread@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180060BB0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
