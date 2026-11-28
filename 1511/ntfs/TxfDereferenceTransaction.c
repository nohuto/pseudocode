/*
 * XREFs of TxfDereferenceTransaction @ 0x1C01284D0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C0026398 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C0027DD0 (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0045E4C (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C004A858 (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004BC54 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B4BA0 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0126AB4 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfSetupImplicitTransaction @ 0x1C0128408 (TxfSetupImplicitTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C012F5CC (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfDeleteTxfFo @ 0x1C01330D0 (TxfDeleteTxfFo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C0133CDC (TxfRemoveTransactionFromList.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfReferenceTransaction @ 0x1C01417A0 (TxfReferenceTransaction.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C0147D6C (TxfUndoChangesToTxfFcb.c)
 *     TxfSynchronize @ 0x1C0149344 (TxfSynchronize.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C01CE3E4 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01D0F00 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01D68D4 (TxfCleanupTransactionContextFromFcb.c)
 *     TxfClearAllSavepoints @ 0x1C01D68F0 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01D6A54 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01E315C (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C0148800 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // ecx
  struct _ERESOURCE *v5; // rcx
  int v6; // eax
  struct _ERESOURCE *v7; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  struct _KEVENT *v15; // rcx

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = --*(_DWORD *)(v2 + 4);
  if ( a2 )
  {
    --*(_WORD *)(v2 + 8);
    if ( v4 )
    {
      if ( *(_WORD *)(v2 + 8) || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v15 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
        goto LABEL_23;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v15 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
LABEL_23:
        KeSetEvent(v15, 0, 0);
      }
LABEL_5:
      v5 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v5);
      return;
    }
  }
  else if ( v4 )
  {
    goto LABEL_5;
  }
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_5;
  v6 = v4 + 1;
  v7 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_DWORD *)(v2 + 4) = v6;
  ExReleaseResourceLite(v7);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v5 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v9 = *(_QWORD *)(v2 + 112);
  v10 = *(_QWORD *)(v2 + 104);
  if ( v9 )
    *(_QWORD *)(v9 + 104) = v10;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v10;
  v11 = *(_QWORD *)(v2 + 104);
  if ( v11 )
    *(_QWORD *)(v11 + 112) = *(_QWORD *)(v2 + 112);
  v12 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v12);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v13 = *(void **)(v2 + 232);
  if ( v13 )
    ObDereferenceObjectDeferDelete(v13);
  v14 = *(_QWORD *)(v2 + 208);
  if ( v14 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate(v2);
}
