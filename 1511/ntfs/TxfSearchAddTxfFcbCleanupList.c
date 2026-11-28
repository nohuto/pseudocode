/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0026B7C (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004BC54 (TxfWaitForEnlistmentCompletion.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C00EF4CC (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     TxfParkRequest @ 0x1C0121AAC (TxfParkRequest.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfGetImplicitTrans @ 0x1C0136980 (TxfGetImplicitTrans.c)
 *     TxfAddLinkForRename @ 0x1C0137914 (TxfAddLinkForRename.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C013959C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfInsertIsoNames @ 0x1C013A8E4 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013D384 (TxfReferenceTransactionForIsolation.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01C8360 (TxfChargeQuotaToTxfFcb.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01CC448 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v6; // rbx
  char v7; // dl
  _QWORD *i; // rax
  _DWORD *v10; // rdi
  __int64 v11; // rax
  _DWORD *v12; // rax
  _QWORD *v13; // rcx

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
      v10 = i - 7;
      if ( *(i - 6) == a2 )
      {
        v7 = 1;
        goto LABEL_9;
      }
    }
  }
  v10 = 0LL;
LABEL_9:
  if ( !a4 && !v7 )
  {
    v10 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList);
    memset(v10, 0, 0x48uLL);
    *v10 = 4720408;
    *((_QWORD *)v10 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6240LL));
        v11 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v11 + 16) + 6240LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v10[4] = a3;
    v12 = v10 + 14;
    v13 = (_QWORD *)*v6;
    *((_QWORD *)v10 + 7) = *v6;
    *((_QWORD *)v10 + 8) = v6;
    if ( (_QWORD *)v13[1] != v6 )
      __fastfail(3u);
    v13[1] = v12;
    *v6 = v12;
  }
  return v10;
}
