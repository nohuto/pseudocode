/*
 * XREFs of NtfsAcquireFcbTableShared @ 0x1C00EB10C
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D420 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C0045C90 (NtfsConstructFilePath.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireFcbTableShared(__int64 a1, struct _ERESOURCE *a2)
{
  return ExAcquireResourceSharedLite(a2 + 6, 1u);
}
