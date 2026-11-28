/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00CB3E0
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00DF6E0 (NtfsCommitDelayedAllocation.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01B8020 (NtfsOffloadUpdateScb.c)
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C0009A40 (NtfsProcessUsnRecordsForCommit.c)
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0040324 (NtfsRaiseLastFlushError.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00AF1E0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BFC2C (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CD1D8 (NtfsProcessRollbackStruct.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     LfsResetUndoTotal @ 0x1C010D9C0 (LfsResetUndoTotal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C010DAFC (TxfCleanupIsoSnapshots.c)
 */

__int64 __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r8
  void *v4; // rcx
  _QWORD **v5; // rsi
  _QWORD *v6; // rdx
  _QWORD *v7; // rbx
  __int64 result; // rax
  __int64 v9; // rcx
  char v10; // r14
  __int64 v11; // rbx
  unsigned __int16 *v12; // rdx
  unsigned int *v13; // rcx
  unsigned int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
      a1,
      *(_DWORD *)(a1 + 20));
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v10 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v11 = NtfsWriteLog(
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
      v11 = v20;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 1128), 1u);
    v12 = *(unsigned __int16 **)(v1 + 1336);
    if ( (v12[3] & 1) != 0 )
      v13 = (unsigned int *)((char *)v12 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v12 + 24);
    else
      v13 = (unsigned int *)((char *)v12 + *(unsigned int *)(a1 + 20));
    if ( *v12 > 0x28u )
    {
      v14 = v13[10];
    }
    else
    {
      v14 = v20;
      v10 = 1;
    }
    v15 = v13[8];
    if ( (_DWORD)v15 && (*(_DWORD *)(v1 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v1 + 224), v15, -v13[9]);
    NtfsFreeRestartTableIndex(v1 + 1128, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(v1 + 1336) + 4LL) )
      KeSetEvent((PRKEVENT)(v1 + 5432), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v1 + 1128));
    v17 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(v17 + 8) & 8) != 0 && a1 == v17 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1, v16);
      v18 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v1 + 224), v11, 1, 0LL);
      if ( !v10 && v18 != v14 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL), v3);
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v4 = *(void **)(a1 + 384);
  if ( v4 )
  {
    TxfCleanupIsoSnapshots(v4);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v5 = (_QWORD **)(a1 + 240);
  if ( *v5 != v5 )
  {
    v6 = *v5;
    do
    {
      v7 = (_QWORD *)*v6;
      NtfsProcessRollbackStruct(v4, v6 - 1, 1LL);
      v6 = v7;
    }
    while ( v7 != v5 );
  }
  if ( *(_QWORD *)(a1 + 376) )
    TxfProcessCancelList(a1, 0);
  result = a1 + 400;
  v9 = *(_QWORD *)(a1 + 400);
  if ( v9 && v9 != result )
    result = TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v19) = *(_DWORD *)(a1 + 20);
    return WPP_SF_qD(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0x20u,
             (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
             a1,
             v19);
  }
  return result;
}
