/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0077DC4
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
 *     WfpIsSidTriggerExempt @ 0x1C014A780 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C014A7F0 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014ACE8 (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  void **v15; // rcx
  _BYTE v16[8]; // [rsp+20h] [rbp-50h] BYREF
  void *v17; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v18[8]; // [rsp+30h] [rbp-40h] BYREF

  LODWORD(v18[0]) = 0;
  memset(&v18[1], 0, 0x38uLL);
  WfpAcquireFastReadLock(&appSidTableLock, v16);
  if ( numAppSidTableEntries )
  {
    v9 = WfpLookupAppSidEntry(Sid1);
    v10 = v9;
    if ( v9 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v10 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 48));
          LODWORD(v18[0]) = 3;
          v18[2] = *(_QWORD *)(v10 + 40);
          WfpIncrementTriggerCountAndQ(v11, v18, 0LL);
          v12 = *(_QWORD *)(v10 + 24);
          v17 = (void *)v12;
          *a3 = *(_QWORD *)(v12 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v12 + 24));
        }
      }
      else
      {
        v17 = (void *)WfpLookupTriggerTimeEntry(a3, v9 + 24);
        if ( v17 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 48));
          LODWORD(v18[0]) = 4;
          v18[2] = *(_QWORD *)(v10 + 40);
          WfpDecrementTriggerCountAndQ(v13, v18, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v17 + 6) && v17 != *(void **)(v10 + 24) )
          {
            v14 = *(_QWORD **)v17;
            v15 = (void **)*((_QWORD *)v17 + 1);
            if ( *(void **)(*(_QWORD *)v17 + 8LL) != v17 || *v15 != v17 )
              __fastfail(3u);
            *v15 = v14;
            v14[1] = v15;
            WfpPoolFree(&v17);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, v16);
    return v10 != 0;
  }
  else
  {
    WfpReleaseFastWriteLock(&appSidTableLock, v16);
    return 0;
  }
}
