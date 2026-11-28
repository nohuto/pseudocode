/*
 * XREFs of TxfReadTxfDataAttribute @ 0x1C012E540
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfReadRmRootFlags @ 0x1C012DFEC (TxfReadRmRootFlags.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01D9B10 (TxfFsctlReadBackupInformation.c)
 *     TxfRedoCreateBackupFile @ 0x1C01EC244 (TxfRedoCreateBackupFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

bool __fastcall TxfReadTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  const CLFS_LSN *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r14
  size_t v11; // [rsp+40h] [rbp-88h]
  __int64 v12[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = 0LL;
  memset(v12, 0, 0x58uLL);
  LODWORD(v11) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x100u, &TxfDataAttributeName, 0LL, 0, 0LL, v11, (__int64)v12) )
  {
    v9 = v12[0];
    v6 = (const CLFS_LSN *)(v12[0] + *(unsigned __int16 *)(v12[0] + 20));
    if ( *(_BYTE *)(v12[0] + 8) || *(_DWORD *)(v12[0] + 16) < 0x38u )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559055, v8, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFE00270C4FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559055LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559055LL);
    }
    if ( v6->offset.idxRecord == *(_DWORD *)(a2 + 8) && v6[2].ullOffset
      || (v6[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v6 + 3) || !ClfsLsnNull(v6 + 4) || !ClfsLsnNull(v6 + 5))
      || (v6[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 2559071, v8, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v9, (_LIST_ENTRY *)0xFF00270C5FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2559071LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559071LL);
    }
    *(_OWORD *)a3 = *(_OWORD *)&v6->offset.idxRecord;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)&v6[2].offset.idxRecord;
    *(_OWORD *)(a3 + 32) = *(_OWORD *)&v6[4].offset.idxRecord;
    *(CLFS_LSN *)(a3 + 48) = v6[6];
  }
  NtfsCleanupAttributeContext(v7, v12);
  return v6 != 0LL;
}
