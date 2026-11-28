/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00CA370
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0095B28 (NtfsCommitDelayedAllocation.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C0199388 (NtfsOffloadUpdateScb.c)
 *     NtfsShutdownVolume @ 0x1C01C428C (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000E240 (NtfsProcessUsnRecordsForCommit.c)
 *     TxfProcessCancelList @ 0x1C001F164 (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00262A8 (TxfProcessTxfFcbCleanupListInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C003D304 (NtfsRaiseLastFlushError.c)
 *     NtfsIsRollbackStructForFcb @ 0x1C004496C (NtfsIsRollbackStructForFcb.c)
 *     NtOfsPostNewLength @ 0x1C00B14E8 (NtOfsPostNewLength.c)
 *     NtfsProcessRollbackStruct @ 0x1C00C7F10 (NtfsProcessRollbackStruct.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00FB618 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01020B0 (TxfCleanupIsoSnapshots.c)
 *     LfsResetUndoTotal @ 0x1C0103310 (LfsResetUndoTotal.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01139F8 (NtfsUpdateScbSnapshots.c)
 */

_QWORD *__fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v1; // rsi
  char v3; // r15
  __int64 v4; // rbx
  unsigned __int16 *v5; // rdx
  unsigned int *v6; // rcx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  void *v12; // rcx
  _QWORD **v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  __int16 *v16; // rdx
  _QWORD *result; // rax
  __int64 v18; // [rsp+20h] [rbp-78h]
  __int64 v19; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
      a1,
      *(_DWORD *)(a1 + 20));
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v3 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v4 = NtfsWriteLog(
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
      v4 = v19;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 1080), 1u);
    v5 = *(unsigned __int16 **)(v1 + 1288);
    if ( (v5[3] & 1) != 0 )
      v6 = (unsigned int *)((char *)v5 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v5 + 24);
    else
      v6 = (unsigned int *)((char *)v5 + *(unsigned int *)(a1 + 20));
    if ( *v5 > 0x28u )
    {
      v7 = v6[10];
    }
    else
    {
      v7 = v19;
      v3 = 1;
    }
    v8 = v6[8];
    if ( (_DWORD)v8 && (*(_DWORD *)(v1 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v1 + 224), v8, -v6[9]);
    NtfsFreeRestartTableIndex(v1 + 1080, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(v1 + 1288) + 4LL) )
      KeSetEvent((PRKEVENT)(v1 + 5384), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v1 + 1080));
    v9 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(v9 + 8) & 8) != 0 && a1 == v9 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      LOBYTE(v10) = 1;
      v11 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v1 + 224), v4, v10, 0LL);
      if ( !v3 && v11 != v7 )
        NtfsRaiseLastFlushError(a1);
    }
  }
  NtfsProcessUsnRecordsForCommit(a1);
  if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
  {
    NtOfsPostNewLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL));
    *(_DWORD *)(a1 + 8) &= ~0x20000000u;
  }
  v12 = *(void **)(a1 + 384);
  if ( v12 )
  {
    TxfCleanupIsoSnapshots(v12);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  v13 = (_QWORD **)(a1 + 240);
  if ( *v13 != v13 )
  {
    v14 = *v13;
    do
    {
      v15 = (__int64)(v14 - 1);
      v14 = (_QWORD *)*v14;
      if ( NtfsIsRollbackStructForFcb((__int64)v12, v15, 0LL) )
        NtfsProcessRollbackStruct((__int64)v12, v16, 1);
    }
    while ( v14 != v13 );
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
    LODWORD(v18) = *(_DWORD *)(a1 + 20);
    return (_QWORD *)WPP_SF_qD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       0x20u,
                       (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
                       a1,
                       v18);
  }
  return result;
}
