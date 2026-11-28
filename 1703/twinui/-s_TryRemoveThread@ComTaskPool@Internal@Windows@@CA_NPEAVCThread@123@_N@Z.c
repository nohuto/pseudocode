/*
 * XREFs of ?s_TryRemoveThread@ComTaskPool@Internal@Windows@@CA_NPEAVCThread@123@_N@Z @ 0x18018DE9C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18005FBB0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_TryRemoveThread(
        Windows::Internal::ComTaskPool::CThread *pThread,
        bool fForceRemoval)
{
  char v4; // bl
  Windows::Internal::ComTaskPool::CThread **p_pNext; // rcx
  Windows::Internal::ComTaskPool::CThread_vtbl *v6; // rax

  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( !fForceRemoval
    && (pThread->_task.spTask.ptr_
     || Windows::Internal::ComTaskPool::s_taskFloodingList._pFront
     || Windows::Internal::ComTaskPool::s_cThreadsStarting) )
  {
    v4 = 0;
  }
  else
  {
    p_pNext = &Windows::Internal::ComTaskPool::s_pThreadList;
    v4 = 1;
    if ( Windows::Internal::ComTaskPool::s_pThreadList != pThread )
    {
      do
        p_pNext = &(*p_pNext)->_pNext;
      while ( *p_pNext != pThread );
    }
    *p_pNext = pThread->_pNext;
    v6 = pThread->__vftable;
    pThread->_pNext = 0LL;
    v6->Release(pThread);
    if ( !Windows::Internal::ComTaskPool::s_pThreadList && Windows::Internal::ComTaskPool::s_hEventCache )
    {
      CloseHandle(Windows::Internal::ComTaskPool::s_hEventCache);
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    }
  }
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  return v4;
}
