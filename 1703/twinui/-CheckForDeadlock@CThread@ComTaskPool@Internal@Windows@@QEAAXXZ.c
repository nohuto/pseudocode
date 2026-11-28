/*
 * XREFs of ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x18018CED0
 * Callers:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x1800650E0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(
        Windows::Internal::ComTaskPool::CThread *this)
{
  bool v1; // zf
  _TP_TIMER *ptpTimerCheckForDeadlock; // rcx
  _FILETIME ftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = this->_ptpTimerCheckForDeadlock == 0LL;
  this->_fPotentiallyDeadlocked = 1;
  if ( v1 )
    this->_ptpTimerCheckForDeadlock = CreateThreadpoolTimer(
                                        Windows::Internal::ComTaskPool::CThread::s_CheckForDeadlockTimerCallback,
                                        this,
                                        0LL);
  ptpTimerCheckForDeadlock = this->_ptpTimerCheckForDeadlock;
  if ( ptpTimerCheckForDeadlock )
  {
    ftDueTime.dwHighDateTime = -1;
    ftDueTime.dwLowDateTime = -5000000;
    SetThreadpoolTimer(ptpTimerCheckForDeadlock, &ftDueTime, 0, 0xFAu);
  }
}
