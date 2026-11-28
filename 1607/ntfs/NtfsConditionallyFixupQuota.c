/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C000EF4C
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(result + 4464) & 0x10) != 0 )
    return NtfsFixupQuota(a1, a2);
  return result;
}
