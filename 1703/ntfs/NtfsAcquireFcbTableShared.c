/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C011730C
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0029794 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsConstructFilePath @ 0x1C00415EC (NtfsConstructFilePath.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireFcbTableShared(__int64 a1, struct _ERESOURCE *a2)
{
  return ExAcquireResourceSharedLite(a2 + 6, 1u);
}
