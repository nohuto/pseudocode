/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C009CCC8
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
 *     WfpLookupFilePathEntry @ 0x1C015528C (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C01556E8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void **v14; // rcx
  void **v15; // rdx
  void ***v16; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v17[8]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+38h] BYREF

  LODWORD(v17[0]) = 0;
  memset(&v17[1], 0, 0x38uLL);
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v7 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v7 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v7 = 4;
  }
  if ( numFilePathTableEntries )
  {
    v10 = WfpLookupFilePathEntry(a1, 0LL);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 56));
        LODWORD(v17[0]) = 1;
        v17[1] = v10 + 40;
        WfpIncrementTriggerCountAndQ(v10 + 40, v17, 0LL);
        v12 = *(_QWORD *)(v11 + 24);
        v16 = (void ***)v12;
        *a3 = *(_QWORD *)(v12 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
      }
      else
      {
        v16 = (void ***)WfpLookupTriggerTimeEntry(a3, v10 + 24);
        if ( v16 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 56));
          v17[1] = v11 + 40;
          LODWORD(v17[0]) = 2;
          WfpDecrementTriggerCountAndQ(v13, v17, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v16 + 6) && v16 != *(void ****)(v11 + 24) )
          {
            v14 = *v16;
            if ( (*v16)[1] != v16 || (v15 = v16[1], *v15 != v16) )
              __fastfail(3u);
            *v15 = v14;
            v14[1] = v15;
            WfpPoolFree((void **)&v16);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &LockState);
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
    NdisReleaseRWLock(filePathTableLock, &LockState);
    return 0;
  }
}
