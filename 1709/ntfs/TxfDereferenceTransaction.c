/*
 * XREFs of TxfDereferenceTransaction @ 0x1C0125558
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x1C002C178 (TxfCompleteRequest.c)
 *     TxfKtmNotification @ 0x1C002C240 (TxfKtmNotification.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C002CE7C (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C004CAE4 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C005183C (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0052D04 (TxfWaitForEnlistmentCompletion.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupImplicitTransaction @ 0x1C01252D4 (TxfSetupImplicitTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012548C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     TxfRemoveTransactionFromList @ 0x1C0142E78 (TxfRemoveTransactionFromList.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C01483A4 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01610C0 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDeleteTxfFo @ 0x1C0164ABC (TxfDeleteTxfFo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     TxfReferenceTransaction @ 0x1C01679D8 (TxfReferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C016B9DC (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     TxfSynchronize @ 0x1C016D97C (TxfSynchronize.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C01FCB20 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01FFE48 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C02058FC (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C0205A68 (TxfClearSavepoint.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C0212B48 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C01558B4 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // edx
  struct _ERESOURCE *v5; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  struct _KEVENT *v13; // rcx

  v2 = *a1;
  *a1 = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  v4 = *(_DWORD *)(v2 + 4);
  *(_DWORD *)(v2 + 4) = v4 - 1;
  if ( a2 )
  {
    --*(_WORD *)(v2 + 8);
    if ( v4 != 1 )
    {
      if ( *(_WORD *)(v2 + 8) || (*(_DWORD *)(v2 + 16) & 0x200) == 0 )
        goto LABEL_5;
      if ( *(_WORD *)(v2 + 10) )
      {
        v13 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
        goto LABEL_23;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v13 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
LABEL_23:
        KeSetEvent(v13, 0, 0);
      }
LABEL_5:
      v5 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v5);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  if ( *(_QWORD *)(v2 + 120) != v2 + 120 )
    goto LABEL_6;
  *(_DWORD *)(v2 + 4) = v4;
  ExReleaseResourceLite(v5);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v5 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v7 = *(_QWORD *)(v2 + 112);
  v8 = *(_QWORD *)(v2 + 104);
  if ( v7 )
    *(_QWORD *)(v7 + 104) = v8;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v8;
  v9 = *(_QWORD *)(v2 + 104);
  if ( v9 )
    *(_QWORD *)(v9 + 112) = *(_QWORD *)(v2 + 112);
  v10 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v10);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v11 = *(void **)(v2 + 232);
  if ( v11 )
    ObDereferenceObjectDeferDelete(v11);
  v12 = *(_QWORD *)(v2 + 208);
  if ( v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate((PVOID)v2);
}
