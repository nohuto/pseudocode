/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0002F20
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C00030D0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C00031D4 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0147334 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C0141B74 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C0141F80 (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsSidTriggerExempt @ 0x1C014207C (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C01420E4 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014259C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  LODWORD(v19[0]) = 0;
  memset(&v19[1], 0, 0x38uLL);
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpIncrementTriggerCountAndQ(v12, v19, 0LL);
          v13 = *(_QWORD *)(v11 + 24);
          v18 = v13;
          *a3 = *(_QWORD *)(v13 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
        }
      }
      else
      {
        v18 = WfpLookupTriggerTimeEntry(a3, v10 + 24);
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpDecrementTriggerCountAndQ(v14, v19, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) && v18 != *(_QWORD *)(v11 + 24) )
          {
            v15 = *(_QWORD *)v18;
            v16 = *(_QWORD **)(v18 + 8);
            if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v16 != v18 )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            WfpPoolFree(&v18);
          }
        }
      }
    }
    WfpReleaseFastReadLock(&appSidTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
