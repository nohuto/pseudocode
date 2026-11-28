/*
 * XREFs of TxfDereferenceTransaction @ 0x1C012CC0C
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C004558C (TxfApplyChangesToTxfFcb.c)
 *     TxfCompleteRequest @ 0x1C0045A7C (TxfCompleteRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0047D0C (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C004CBEC (TxfAdvanceBaseLsn.c)
 *     TxfKtmNotification @ 0x1C004DD50 (TxfKtmNotification.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004ED5C (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00EA1B0 (NtfsUpdateFileNameInParent.c)
 *     TxfSetupImplicitTransaction @ 0x1C012CB44 (TxfSetupImplicitTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0140E84 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfDeleteTxfFo @ 0x1C014B294 (TxfDeleteTxfFo.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01CC590 (TxfFreezeRmForSnapshot.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfSynchronize @ 0x1C01D4D74 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01D5540 (TxfUndoChangesToTxfFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfFsctlSavepoint @ 0x1C01DA244 (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01DEE30 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfCleanupTransactionContextFromFcb @ 0x1C01E5E94 (TxfCleanupTransactionContextFromFcb.c)
 *     TxfClearAllSavepoints @ 0x1C01E5EB0 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01E6014 (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfReferenceTransaction @ 0x1C01F2870 (TxfReferenceTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1C01F2BD0 (TxfRemoveTransactionFromList.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C01F3B28 (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfTransDeallocate @ 0x1C01F4E20 (TxfTransDeallocate.c)
 */

void __fastcall TxfDereferenceTransaction(__int64 *a1, char a2)
{
  __int64 v2; // rdi
  int v4; // ecx
  struct _ERESOURCE *v5; // rcx
  struct _KEVENT *v6; // rcx
  int v7; // eax
  struct _ERESOURCE *v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax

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
        v6 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 32LL);
LABEL_13:
        KeSetEvent(v6, 0, 0);
        goto LABEL_5;
      }
      _InterlockedAnd((volatile signed __int32 *)(v2 + 16), 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 8LL), 0, 0);
      if ( (*(_DWORD *)(v2 + 16) & 0x8001) == 0x8000 )
      {
        v6 = (struct _KEVENT *)(*(_QWORD *)(v2 + 24) + 56LL);
        goto LABEL_13;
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
  v7 = v4 + 1;
  v8 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_DWORD *)(v2 + 4) = v7;
  ExReleaseResourceLite(v8);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v2 + 4))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 24) + 80LL));
    v5 = *(struct _ERESOURCE **)(*(_QWORD *)(v2 + 208) + 160LL);
    goto LABEL_6;
  }
  v10 = *(_QWORD *)(v2 + 112);
  v11 = *(_QWORD *)(v2 + 104);
  if ( v10 )
    *(_QWORD *)(v10 + 104) = v11;
  else
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 152LL) = v11;
  v12 = *(_QWORD *)(v2 + 104);
  if ( v12 )
    *(_QWORD *)(v12 + 112) = *(_QWORD *)(v2 + 112);
  v13 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 24) + 80LL);
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 112) = 0LL;
  ExReleaseResourceLite(v13);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 208) + 160LL));
  v14 = *(void **)(v2 + 232);
  if ( v14 )
    ObDereferenceObjectDeferDelete(v14);
  v15 = *(_QWORD *)(v2 + 208);
  if ( v15 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v2 + 208) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(v2 + 208));
  }
  *(_QWORD *)(v2 + 208) = 0LL;
  TxfTransDeallocate(v2);
}
