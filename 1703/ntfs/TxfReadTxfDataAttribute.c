/*
 * XREFs of TxfReadTxfDataAttribute @ 0x1C01465E4
 * Callers:
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfReadRmRootFlags @ 0x1C0146080 (TxfReadRmRootFlags.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01ED398 (TxfFsctlReadBackupInformation.c)
 *     TxfRedoCreateBackupFile @ 0x1C01FCAF0 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

bool __fastcall TxfReadTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  const CLFS_LSN *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  __int64 v9; // r14
  size_t v11; // [rsp+40h] [rbp-88h]
  _QWORD v12[12]; // [rsp+50h] [rbp-78h] BYREF

  v6 = 0LL;
  memset(v12, 0, 0x58uLL);
  LODWORD(v11) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 256, &TxfDataAttributeName, 0LL, 0, 0LL, v11, (__int64)v12) )
  {
    v9 = v12[0];
    v6 = (const CLFS_LSN *)(v12[0] + *(unsigned __int16 *)(v12[0] + 20LL));
    if ( *(_BYTE *)(v12[0] + 8LL) || *(_DWORD *)(v12[0] + 16LL) < 0x38u )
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
