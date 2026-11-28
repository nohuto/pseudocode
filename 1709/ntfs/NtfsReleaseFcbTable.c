/*
 * XREFs of NtfsReleaseFcbTable @ 0x1C00EB12C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D420 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsConstructFilePath @ 0x1C0045C90 (NtfsConstructFilePath.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseFcbTable(__int64 a1, struct _ERESOURCE *a2)
{
  ExReleaseResourceLite(a2 + 6);
}
