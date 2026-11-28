/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C0002FD0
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
 *     WfpLookupFilePathEntry @ 0x1C014216C (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014259C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  _DWORD *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v15[8]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+98h] [rbp+28h] BYREF

  LODWORD(v15[0]) = 0;
  memset(&v15[1], 0, 0x38uLL);
  WfpAcquireFastReadLock(&filePathTableLock, &LockState);
  if ( numFilePathTableEntries )
  {
    v8 = WfpLookupFilePathEntry(a1, 0LL);
    v9 = v8;
    if ( v8 )
    {
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 56));
        LODWORD(v15[0]) = 1;
        v15[1] = v8 + 40;
        WfpIncrementTriggerCountAndQ(v8 + 40, v15, 0LL);
        v10 = *(_QWORD *)(v9 + 24);
        v14 = v10;
        *a3 = *(_QWORD *)(v10 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
      }
      else
      {
        v14 = WfpLookupTriggerTimeEntry(a3, v8 + 24);
        if ( v14 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 56));
          v15[1] = v9 + 40;
          LODWORD(v15[0]) = 2;
          WfpDecrementTriggerCountAndQ(v11, v15, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) && v14 != *(_QWORD *)(v9 + 24) )
          {
            v12 = *(_QWORD *)v14;
            v13 = *(_QWORD **)(v14 + 8);
            if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || *v13 != v14 )
              __fastfail(3u);
            *v13 = v12;
            *(_QWORD *)(v12 + 8) = v13;
            WfpPoolFree(&v14);
          }
        }
      }
    }
    WfpReleaseFastReadLock(&filePathTableLock, &LockState);
    return v9 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v6 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v6 == 4 )
        *v6 = 0;
    }
    NdisReleaseRWLock(filePathTableLock, &LockState);
    return 0;
  }
}
