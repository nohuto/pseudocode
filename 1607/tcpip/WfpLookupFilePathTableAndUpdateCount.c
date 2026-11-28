/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0068030 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0151308 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014B154 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014B560 (WfpIncrementTriggerCountAndQ.c)
 *     WfpLookupFilePathEntry @ 0x1C014B74C (WfpLookupFilePathEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014BB8C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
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
        v13 = v9;
        *a3 = *(_QWORD *)(v9 + 16);
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 24));
      }
      else
      {
        v13 = WfpLookupTriggerTimeEntry(a3, v7 + 24);
        if ( v13 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v8 + 56));
          v14[1] = v8 + 40;
          LODWORD(v14[0]) = 2;
          WfpDecrementTriggerCountAndQ(v10, v14, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) && v13 != *(_QWORD *)(v8 + 24) )
          {
            v11 = *(_QWORD *)v13;
            v12 = *(_QWORD **)(v13 + 8);
            if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || *v12 != v13 )
              __fastfail(3u);
            *v12 = v11;
            *(_QWORD *)(v11 + 8) = v12;
            WfpPoolFree(&v13);
          }
        }
      }
    }
    WfpReleaseFastReadLock(&filePathTableLock, &v15);
    return v8 != 0;
  }
  else
  {
    WfpReleaseFastReadLock(&filePathTableLock, &v15);
    return 0;
  }
}
