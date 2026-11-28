/*
 * XREFs of ?s_CheckForDeadlockTimerCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801F7CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18001872C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::s_CheckForDeadlockTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_TIMER a3)
{
  struct Windows::Internal::ComTaskPool::TaskData *v4; // rbx

  if ( *((_BYTE *)a2 + 97) )
  {
    v4 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( *((_BYTE *)a2 + 97) )
    {
      Windows::Internal::ComTaskPool::s_fCanReuseThreads = 0;
      v4 = (struct Windows::Internal::ComTaskPool::TaskData *)a2[3];
      if ( v4 )
      {
        a2[3] = *((_QWORD *)v4 + 3);
        *((_QWORD *)v4 + 3) = 0LL;
        if ( (struct Windows::Internal::ComTaskPool::TaskData *)a2[4] == v4 )
          a2[4] = 0LL;
      }
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( v4 )
      Windows::Internal::ComTaskPool::s_AttachAndRecoverTask(v4);
  }
}
