/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C0155428
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0027C30 (TxfDelayedWorkItemRoutine.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C004C800 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     TxfCheckpointTimerWork @ 0x1C00B1A48 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00B2230 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C00C04D0 (TxfSetupTxfRmcbForFcb.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D9AF4 (NtfsProcessRollbackStruct.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     NtfsCreateRootFcb @ 0x1C01258E4 (NtfsCreateRootFcb.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C0150F68 (TxfCreateTxfRmcb.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfDeleteTxfFcb @ 0x1C0168C74 (TxfDeleteTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x1C0168D60 (TxfSetUpNtfsPtrs.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rax
  PVOID *v5; // rdx
  char *v6; // rdi
  void *v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // rax
  void *v10; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)P + 2);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6312));
  Buffer = *((_QWORD *)P + 11);
  v12 = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5816), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5816), v3);
  v4 = *(_QWORD **)P;
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6304) )
    *(_QWORD *)(v1 + 6304) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6312));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = P + 104;
  while ( *(char **)v6 != v6 )
  {
    v8 = *(_QWORD **)v6;
    if ( *(char **)(*(_QWORD *)v6 + 8LL) != v6 || (v9 = *v8, *(_QWORD **)(*v8 + 8LL) != v8) )
      __fastfail(3u);
    *(_QWORD *)v6 = v9;
    *(_QWORD *)(v9 + 8) = v6;
    v10 = (void *)v8[4];
    if ( v10 )
      TxfDereferenceTxfFcb(v10);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v8);
  }
  v7 = (void *)*((_QWORD *)P + 3);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
