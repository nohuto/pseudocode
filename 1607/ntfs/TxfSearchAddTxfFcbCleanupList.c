/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D5C0 (NtfsPreRequestProcessingExtend.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfRaiseOnTempTransLock @ 0x1C004E8C0 (TxfRaiseOnTempTransLock.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004ED5C (TxfWaitForEnlistmentCompletion.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfParkRequest @ 0x1C014684C (TxfParkRequest.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C014B380 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     TxfAddLinkForRename @ 0x1C01C7498 (TxfAddLinkForRename.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C01C7CB0 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C9090 (TxfChargeQuotaToTxfFcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01D1440 (TxfReferenceTransactionForIsolation.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01D5450 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfInsertIsoNames @ 0x1C01DE304 (TxfInsertIsoNames.c)
 *     TxfGetImplicitTrans @ 0x1C01E96C0 (TxfGetImplicitTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransWriteLogArray @ 0x1C01F8DA8 (TxfTransWriteLogArray.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v6; // rbx
  char v7; // dl
  _DWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _QWORD *i; // rax
  __int64 v14; // rax

  v6 = (_QWORD *)(a1 + 400);
  v7 = 0;
  if ( !*(_QWORD *)(a1 + 400) )
  {
    *(_QWORD *)(a1 + 408) = a1 + 400;
    *v6 = v6;
  }
  if ( !a5 )
  {
    for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
    {
      v9 = i - 7;
      if ( *(i - 6) == a2 )
      {
        v7 = 1;
        goto LABEL_5;
      }
    }
  }
  v9 = 0LL;
LABEL_5:
  if ( !a4 && !v7 )
  {
    v9 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList);
    memset(v9, 0, 0x48uLL);
    *v9 = 4720408;
    *((_QWORD *)v9 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6248LL));
        v14 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v14 + 16) + 6248LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v9[4] = a3;
    v10 = v9 + 14;
    v11 = (_QWORD *)*v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 )
      __fastfail(3u);
    *v10 = v11;
    *((_QWORD *)v9 + 8) = v6;
    v11[1] = v10;
    *v6 = v10;
  }
  return v9;
}
