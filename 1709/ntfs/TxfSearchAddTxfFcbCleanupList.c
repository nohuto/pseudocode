/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C012669C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C002B9CC (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C0052D04 (TxfWaitForEnlistmentCompletion.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     TxfParkRequest @ 0x1C012571C (TxfParkRequest.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0125B88 (TxfTransMgrSearchAddTrans.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C534 (NtfsCheckScbForLinkRemoval.c)
 *     TxfTransWriteLogArray @ 0x1C015E86C (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C015F778 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0160D1C (TxfReferenceTransactionForIsolation.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01610C0 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfAddLinkForRename @ 0x1C0161920 (TxfAddLinkForRename.c)
 *     TxfInsertIsoNames @ 0x1C01636FC (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfGetImplicitTrans @ 0x1C016C068 (TxfGetImplicitTrans.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01F64A0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01FAB38 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v6; // rbx
  char v7; // dl
  unsigned __int64 v8; // r10
  _QWORD *i; // rax
  _DWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v15; // rax

  v6 = (_QWORD *)(a1 + 400);
  v7 = 0;
  v8 = 0LL;
  if ( !*(_QWORD *)(a1 + 400) )
  {
    *(_QWORD *)(a1 + 408) = a1 + 400;
    *v6 = v6;
  }
  if ( !a5 )
  {
    for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
    {
      v8 = (unsigned __int64)(i - 7);
      if ( *(i - 6) == a2 )
      {
        v7 = 1;
        break;
      }
    }
  }
  v11 = (_DWORD *)(v8 & -(__int64)(v7 != 0));
  if ( !a4 && !v7 )
  {
    v11 = ExAllocateFromNPagedLookasideList(&TxfFcbCleanupLookasideList);
    memset(v11, 0, 0x48uLL);
    *v11 = 4720408;
    *((_QWORD *)v11 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6232LL));
        v15 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v15 + 16) + 6232LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v11[4] = a3;
    v12 = v11 + 14;
    v13 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
      __fastfail(3u);
    *v12 = v13;
    *((_QWORD *)v11 + 8) = v6;
    v13[1] = v12;
    *v6 = v12;
  }
  return v11;
}
