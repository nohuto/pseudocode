/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C009C554
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0037E30 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0037F40 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C015A9BC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0154C3C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C015507C (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsSidTriggerExempt @ 0x1C0155180 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C01551F0 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C01556E8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  void **v17; // rcx
  void **v18; // rdx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  void ***v20; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+30h] [rbp-40h] BYREF

  LODWORD(v21[0]) = 0;
  memset(&v21[1], 0, 0x38uLL);
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(appSidTableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v9 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v9 = 4;
  }
  if ( numAppSidTableEntries )
  {
    v12 = WfpLookupAppSidEntry(Sid1);
    v13 = v12;
    if ( v12 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v13 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v21[0]) = 3;
          v21[2] = *(_QWORD *)(v13 + 40);
          WfpIncrementTriggerCountAndQ(v14, v21, 0LL);
          v15 = *(_QWORD *)(v13 + 24);
          v20 = (void ***)v15;
          *a3 = *(_QWORD *)(v15 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        }
      }
      else
      {
        v20 = (void ***)WfpLookupTriggerTimeEntry(a3, v12 + 24);
        if ( v20 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v21[0]) = 4;
          v21[2] = *(_QWORD *)(v13 + 40);
          WfpDecrementTriggerCountAndQ(v16, v21, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v20 + 6) && v20 != *(void ****)(v13 + 24) )
          {
            v17 = *v20;
            if ( (*v20)[1] != v20 || (v18 = v20[1], *v18 != v20) )
              __fastfail(3u);
            *v18 = v17;
            v17[1] = v18;
            WfpPoolFree((void **)&v20);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v13 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 4 )
        *v10 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
