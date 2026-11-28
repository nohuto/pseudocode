/*
 * XREFs of TxfTransFreeze @ 0x1C0133BEC
 * Callers:
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C01D68F0 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01D6A54 (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01E315C (TxfSetSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfTransFreeze(__int64 a1, char a2)
{
  __int16 v4; // bp
  __int64 v6; // rcx

  v4 = a2 & 0x10;
  if ( (a2 & 0x10) == 0 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  if ( (a2 & 8) != 0 && *(_WORD *)(a1 + 8) )
  {
    if ( !v4 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return 0;
  }
  else
  {
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 8LL));
    if ( (a2 & 0x20) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x200u);
      if ( (a2 & 4) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40000000u);
    }
    if ( (a2 & 0x24) == 0 )
    {
      for ( ; *(_WORD *)(a1 + 8); --*(_WORD *)(a1 + 10) )
      {
        if ( (a2 & 3) == 1 )
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 2u);
        v6 = *(_QWORD *)(a1 + 24);
        ++*(_WORD *)(a1 + 10);
        ExReleaseResourceLite((PERESOURCE)(v6 + 80));
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 24) + 32LL), Executive, 0, 0, 0LL);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
      }
      KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 32LL));
    }
    if ( (a2 & 0x20) == 0 )
    {
      ++*(_WORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 4);
    }
    if ( (a2 & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x82u);
    if ( !v4 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    return (a2 & 0x20) == 0;
  }
}
