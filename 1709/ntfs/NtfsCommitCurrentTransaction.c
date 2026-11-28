/*
 * XREFs of NtfsCommitCurrentTransaction @ 0x1C00D7C10
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsOffloadUpdateScb @ 0x1C01CA280 (NtfsOffloadUpdateScb.c)
 *     NtfsShutdownVolume @ 0x1C01F2FE0 (NtfsShutdownVolume.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000CCA0 (NtfsProcessUsnRecordsForCommit.c)
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0022098 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsRaiseLastFlushError @ 0x1C0044958 (NtfsRaiseLastFlushError.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00B1BB0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtOfsPostNewLength @ 0x1C00B65F4 (NtOfsPostNewLength.c)
 *     NtfsProcessRollbackStruct @ 0x1C00D9AF4 (NtfsProcessRollbackStruct.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00F5CFC (NtfsUpdateScbSnapshots.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01253A0 (TxfCleanupIsoSnapshots.c)
 *     LfsResetUndoTotal @ 0x1C0131034 (LfsResetUndoTotal.c)
 */

__int64 __fastcall NtfsCommitCurrentTransaction(__int64 a1)
{
  __int64 v1; // rsi
  void *v3; // rcx
  _QWORD **v4; // rsi
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
  char v9; // r14
  __int64 v10; // rbx
  unsigned __int16 *v11; // rdx
  unsigned int *v12; // rcx
  unsigned int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+A0h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
      a1,
      *(_DWORD *)(a1 + 20));
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    v9 = 0;
    if ( (*(_DWORD *)(a1 + 4) & 0x20) != 0 )
      v10 = NtfsWriteLog(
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
      v10 = v18;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 1128), 1u);
    v11 = *(unsigned __int16 **)(v1 + 1336);
    if ( (v11[3] & 1) != 0 )
      v12 = (unsigned int *)((char *)v11 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v11 + 24);
    else
      v12 = (unsigned int *)((char *)v11 + *(unsigned int *)(a1 + 20));
    if ( *v11 > 0x28u )
    {
      v13 = v12[10];
    }
    else
    {
      v13 = v18;
      v9 = 1;
    }
    v14 = v12[8];
    if ( (_DWORD)v14 && (*(_DWORD *)(v1 + 4) & 0x10) == 0 )
      LfsResetUndoTotal(*(_QWORD *)(v1 + 224), v14, -v12[9]);
    NtfsFreeRestartTableIndex(v1 + 1128, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(v1 + 1336) + 4LL) )
      KeSetEvent((PRKEVENT)(v1 + 5368), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(v1 + 1128));
    v15 = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 20) = 0;
    if ( (*(_DWORD *)(v15 + 8) & 8) != 0 && a1 == v15 && !*(_DWORD *)(a1 + 16) )
    {
      NtfsUpdateScbSnapshots(a1);
      v16 = LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v1 + 224), v10, 1, 0LL);
      if ( !v9 && v16 != v13 )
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
  result = a1 + 400;
  v8 = *(_QWORD *)(a1 + 400);
  if ( v8 && v8 != result )
    result = TxfProcessTxfFcbCleanupListInternal(a1, 0, 0LL, 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    LODWORD(v17) = *(_DWORD *)(a1 + 20);
    return WPP_SF_qD(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             0x20u,
             (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
             a1,
             v17);
  }
  return result;
}
