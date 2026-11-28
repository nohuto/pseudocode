/*
 * XREFs of TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0028B98 (TxfRaiseOnTempTransLock.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1C004F848 (TxfWaitForEnlistmentCompletion.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     TxfParkRequest @ 0x1C013D260 (TxfParkRequest.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfGetImplicitTrans @ 0x1C014F2E4 (TxfGetImplicitTrans.c)
 *     TxfAddLinkForRename @ 0x1C0150210 (TxfAddLinkForRename.c)
 *     TxfTransWriteLogArray @ 0x1C0150718 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0151EF4 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfInsertIsoNames @ 0x1C0153274 (TxfInsertIsoNames.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0154FB0 (TxfReferenceTransactionForIsolation.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C015C5F4 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01E4A60 (TxfChargeQuotaToTxfFcb.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01EB6CC (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C002A640 (memset.c)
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
    v11 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfFcbCleanupLookasideList);
    memset(v11, 0, 0x48uLL);
    *v11 = 4720408;
    *((_QWORD *)v11 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6296LL));
        v15 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v15 + 16) + 6296LL));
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
