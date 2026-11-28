/*
 * XREFs of TxfDereferenceTransaction @ 0x1C0144B14
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 *     TxfCompleteRequest @ 0x1C0028368 (TxfCompleteRequest.c)
 *     TxfApplyChangesToTxfFcb @ 0x1C0029324 (TxfApplyChangesToTxfFcb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0049038 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfTryAbortTransaction @ 0x1C0049780 (TxfTryAbortTransaction.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004F848 (TxfWaitForEnlistmentCompletion.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0142F9C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfSetupImplicitTransaction @ 0x1C0144A48 (TxfSetupImplicitTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfDeleteTxfFo @ 0x1C014B980 (TxfDeleteTxfFo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfRemoveTransactionFromList @ 0x1C014C530 (TxfRemoveTransactionFromList.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0154FB0 (TxfReferenceTransactionForIsolation.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfReferenceTransaction @ 0x1C0158AA0 (TxfReferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C015BA4C (TxfUndoChangesToTxfFcb.c)
 *     NtfsCompleteMdl @ 0x1C019DA68 (NtfsCompleteMdl.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01E61B4 (TxfFreezeRmForSnapshot.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfSynchronize @ 0x1C01EAFB0 (TxfSynchronize.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C01EDACC (TxfFsctlSavepoint.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01F0FA4 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfClearAllSavepoints @ 0x1C01F6A70 (TxfClearAllSavepoints.c)
 *     TxfClearSavepoint @ 0x1C01F6BDC (TxfClearSavepoint.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfSetSavepoint @ 0x1C0203E3C (TxfSetSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0207228 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     TxfTransDeallocate @ 0x1C015C4EC (TxfTransDeallocate.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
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
