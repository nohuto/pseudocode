/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00C9F10
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00A0AF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsOffloadUpdateScb @ 0x1C019EBF0 (NtfsOffloadUpdateScb.c)
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000D080 (NtfsProcessUsnRecordsForCommit.c)
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C003DFC4 (NtfsRaiseLastFlushError.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00A2DCC (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CC078 (NtfsProcessRollbackStruct.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtOfsPostNewLength @ 0x1C00D7398 (NtOfsPostNewLength.c)
 *     TxfCleanupIsoSnapshots @ 0x1C00FFBC0 (TxfCleanupIsoSnapshots.c)
 *     LfsResetUndoTotal @ 0x1C01001B8 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0103650 (NtfsUpdateScbSnapshots.c)
 */

_QWORD *__fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v1; // rsi
  void *v3; // rcx
  _QWORD **v4; // rsi
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  _QWORD *result; // rax
  char v8; // r14
  __int64 v9; // rbx
  unsigned __int16 *v10; // rdx
  unsigned int *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
      a1,
      *(_DWORD *)(a1 + 20));
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v8 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v9 = NtfsWriteLog(
             a1,
             *(_QWORD *)(v1 + 48),
             0,
             27,
             0LL,
             0,
             1,
             (__int64)&NtfsLarge0,
             0,
             0LL,
             *(_WORD *)(a1 + 16),
             *(int *)(a1 + 16) >> 2,
             0);
    else
      v9 = v17;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 1072), 1u);
    v10 = *(unsigned __int16 **)(v1 + 1280);
    if ( (v10[3] & 1) != 0 )
      v11 = (unsigned int *)((char *)v10 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v10 + 24);
    else
      v11 = (unsigned int *)((char *)v10 + *(unsigned int *)(a1 + 20));
    if ( *v10 > 0x28u )
    {
      v12 = v11[10];
    }
    else
    {
      v12 = v17;
      v8 = 1;
    }
    v13 = v11[8];
    if ( (_DWORD)v13 && (*(_DWORD *)(v1 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v1 + 216), v13, -v11[9]);
    NtfsFreeRestartTableIndex(v1 + 1072, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(v1 + 1280) + 4LL) )
      KeSetEvent((PRKEVENT)(v1 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v1 + 1072));
    v14 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(v14 + 8) & 8) != 0 && a1 == v14 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      v15 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v1 + 216), v9, 1, 0LL);
      if ( !v8 && v15 != v12 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v3 = *(void **)(a1 + 384);
  if ( v3 )
  {
    TxfCleanupIsoSnapshots(v3);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v4 = (_QWORD **)(a1 + 240);
  if ( *v4 != v4 )
  {
    v5 = *v4;
    do
    {
      v6 = (_QWORD *)*v5;
      NtfsProcessRollbackStruct(v3, v5 - 1, 1LL);
      v5 = v6;
    }
    while ( v6 != v4 );
  }
  if ( *(_QWORD *)(a1 + 376) )
    TxfProcessCancelList(a1, 0);
  result = (_QWORD *)(a1 + 400);
  if ( *(_QWORD *)(a1 + 400) && (_QWORD *)*result != result )
    result = (_QWORD *)TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v16) = *(_DWORD *)(a1 + 20);
    return (_QWORD *)WPP_SF_qD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       0x20u,
                       (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                       a1,
                       v16);
  }
  return result;
}
