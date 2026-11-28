/*
 * XREFs of TxfHardErrorFcn @ 0x1C0044F6C
 * Callers:
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     TxfKtmNotification @ 0x1C00259E0 (TxfKtmNotification.c)
 *     TxfAdvanceBaseLsn @ 0x1C004A858 (TxfAdvanceBaseLsn.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C012FB3C (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0139848 (TxfAddFileIdentityToLogRec.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01CC210 (TxfSetupForDeferredAbortPriv.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01D0F00 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01D4FB0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     ClfsPrivQueryErrorState_0 @ 0x1C0001008 (ClfsPrivQueryErrorState_0.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C0027D48 (TxfMarkRmForShutdown.c)
 *     TxfRmInForcedRecovery @ 0x1C0045B30 (TxfRmInForcedRecovery.c)
 *     WPP_SF_Ldq_guid_d @ 0x1C004633C (WPP_SF_Ldq_guid_d.c)
 */

void __fastcall TxfHardErrorFcn(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v6; // rdx
  __int64 v7; // r10
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  __int64 v14; // r10
  signed __int32 v15; // eax

  v6 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_Ldq_guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      (unsigned __int16)a4,
      a3,
      HIWORD(a4),
      (unsigned __int16)a4,
      a2,
      a2 + 672);
  }
  v7 = 0x408000001LL;
  if ( (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v7, a3 + 1073741697)
    || a3 == -1073741801
    || a3 == -1072103347 )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( a3 == -1072037845
         || a3 == -1073741202
         || a3 == -1073741435
         || a3 == -1073741496
         || (v8 = (unsigned int)(a3 + 1073741667), (unsigned int)v8 <= 0x23)
         && (v9 = 0x800000041LL, _bittest64(&v9, v8))
         || (unsigned int)(a3 + 1073741811) <= 0x15 && (v10 = 2097219, _bittest(&v10, a3 + 1073741811))
         || a3 == -2147483626
         || a3 == -1072037841 )
  {
    v11 = *(_QWORD *)(a2 + 16);
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 || (*(_DWORD *)(v11 + 6500) & 4) != 0 )
      ++*((_DWORD *)TxfData + 4);
  }
  if ( !(unsigned __int8)TxfRmInForcedRecovery(a2, v6, 3221225495LL, 3222929451LL)
    || (*(_DWORD *)(a2 + 136) & 0x1000000) != 0
    || (unsigned int)(a3 + 1073741697) <= 0x22 && _bittest64(&v14, a3 + 1073741697)
    || a3 == v12
    || a3 == v13 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8008000u);
    v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) && v15 == 2
      || v15 == 1 && (*(_DWORD *)(a2 + 136) & 0x1000000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x80000u);
    }
    if ( !*(_DWORD *)(a2 + 8988) )
    {
      *(_DWORD *)(a2 + 8988) = a3;
      if ( (a3 & 0x1FF0000) == 0x1A0000 )
        ClfsPrivQueryErrorState_0();
    }
    TxfMarkRmForShutdown(a2);
    TxfQueueDelayedRmWorkItem(a2);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x10000u);
  }
}
