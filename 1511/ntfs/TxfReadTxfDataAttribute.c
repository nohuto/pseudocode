/*
 * XREFs of TxfReadTxfDataAttribute @ 0x1C0129FB8
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfReadRmRootFlags @ 0x1C0129A50 (TxfReadRmRootFlags.c)
 *     TxfReadTxfEpoch @ 0x1C0129A80 (TxfReadTxfEpoch.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01CDCB0 (TxfFsctlReadBackupInformation.c)
 *     TxfRedoCreateBackupFile @ 0x1C01DCA58 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

bool __fastcall TxfReadTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  const CLFS_LSN *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r14
  _QWORD v11[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = 0LL;
  memset(v11, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (_DWORD *)(a2 + 8),
         256,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v11) )
  {
    v9 = v11[0];
    v6 = (const CLFS_LSN *)(v11[0] + *(unsigned __int16 *)(v11[0] + 20LL));
    if ( *(_BYTE *)(v11[0] + 8LL) || *(_DWORD *)(v11[0] + 16LL) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559057, v8, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFE00270C51LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559057);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559057LL);
    }
    if ( v6->offset.idxRecord == *(_DWORD *)(a2 + 8) && v6[2].ullOffset
      || (v6[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v6 + 3) || !ClfsLsnNull(v6 + 4) || !ClfsLsnNull(v6 + 5))
      || (v6[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559073, v8, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFF00270C61LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2559073);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559073LL);
    }
    *(_OWORD *)a3 = *(_OWORD *)&v6->offset.idxRecord;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)&v6[2].offset.idxRecord;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)&v6[4].offset.idxRecord;
    *(CLFS_LSN *)(a3 + 48) = v6[6];
  }
  NtfsCleanupAttributeContext(v7, v11);
  return v6 != 0LL;
}
