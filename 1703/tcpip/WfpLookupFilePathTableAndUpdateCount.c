/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C0077E50
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C000FCC0 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C000FDD0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0150838 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A67C (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C014A88C (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014ACE8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rdx
  void **v12; // rcx
  void *v13; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v14[8]; // [rsp+30h] [rbp-40h] BYREF
  char v15; // [rsp+98h] [rbp+28h] BYREF

  LODWORD(v14[0]) = 0;
  memset(&v14[1], 0, 0x38uLL);
  WfpAcquireFastReadLock(&filePathTableLock, &v15);
  if ( numFilePathTableEntries )
  {
    v7 = WfpLookupFilePathEntry(a1, 0LL);
    v8 = v7;
    if ( v7 )
    {
      if ( a2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 56));
        LODWORD(v14[0]) = 1;
        v14[1] = v7 + 40;
        WfpIncrementTriggerCountAndQ(v7 + 40, v14, 0LL);
        v9 = *(_QWORD *)(v8 + 24);
        v13 = (void *)v9;
        *a3 = *(_QWORD *)(v9 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 24));
      }
      else
      {
        v13 = (void *)WfpLookupTriggerTimeEntry(a3, v7 + 24);
        if ( v13 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 56));
          v14[1] = v8 + 40;
          LODWORD(v14[0]) = 2;
          WfpDecrementTriggerCountAndQ(v10, v14, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v13 + 6) && v13 != *(void **)(v8 + 24) )
          {
            v11 = *(_QWORD **)v13;
            v12 = (void **)*((_QWORD *)v13 + 1);
            if ( *(void **)(*(_QWORD *)v13 + 8LL) != v13 || *v12 != v13 )
              __fastfail(3u);
            *v12 = v11;
            v11[1] = v12;
            WfpPoolFree(&v13);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return v8 != 0;
  }
  else
  {
    WfpReleaseFastWriteLock(&filePathTableLock, &v15);
    return 0;
  }
}
