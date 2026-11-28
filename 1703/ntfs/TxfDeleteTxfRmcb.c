/*
 * XREFs of TxfDeleteTxfRmcb @ 0x1C01E5F84
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C00255B0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C00491A0 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     TxfCheckpointTimerWork @ 0x1C00AF2E0 (TxfCheckpointTimerWork.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00AFB50 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CD1D8 (NtfsProcessRollbackStruct.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     TxfSetupTxfRmcbForFcb @ 0x1C0106754 (TxfSetupTxfRmcbForFcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfCriticalRmWorkItem @ 0x1C01378B0 (TxfCriticalRmWorkItem.c)
 *     TxfCreateTxfRmcb @ 0x1C013BFFC (TxfCreateTxfRmcb.c)
 *     NtfsCreateRootFcb @ 0x1C013C5D0 (NtfsCreateRootFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfDeleteTxfFcb @ 0x1C014C740 (TxfDeleteTxfFcb.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfSetUpNtfsPtrs @ 0x1C015A640 (TxfSetUpNtfsPtrs.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfDeleteTxfRmcb(char *P)
{
  __int64 v1; // rdi
  PVOID *v3; // rax
  _QWORD *v4; // rdx
  PVOID *v5; // rax
  __int64 **v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rax
  PERESOURCE *v9; // rcx
  void *v10; // rcx
  __int64 Buffer; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)P + 2);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v1 + 6376));
  Buffer = *((_QWORD *)P + 11);
  v12 = 1;
  v3 = (PVOID *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5880), &Buffer);
  if ( v3 && *v3 == P )
    RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v1 + 5880), v3);
  v4 = *(_QWORD **)P;
  v5 = (PVOID *)*((_QWORD *)P + 1);
  if ( *(char **)(*(_QWORD *)P + 8LL) != P || *v5 != P )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  if ( P == *(char **)(v1 + 6368) )
    *(_QWORD *)(v1 + 6368) = 0LL;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v1 + 6376));
  ExDeleteResourceLite(*((PERESOURCE *)P + 20));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 912LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1176LL));
  ExDeleteResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 320LL));
  v6 = (__int64 **)(P + 104);
  while ( *v6 != (__int64 *)v6 )
  {
    v7 = *v6;
    v8 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v8 + 8) != v7 )
      __fastfail(3u);
    *v6 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v6;
    v9 = (PERESOURCE *)v7[4];
    if ( v9 )
      TxfDereferenceTxfFcb(v9, 0);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, v7);
  }
  v10 = (void *)*((_QWORD *)P + 3);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *((_QWORD *)P + 3) = 0LL;
  }
  ExFreePoolWithTag(P, 0);
}
