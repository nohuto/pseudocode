/*
 * XREFs of NtfsReleaseFcbTable @ 0x1C01172F8
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C0029794 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsConstructFilePath @ 0x1C00415EC (NtfsConstructFilePath.c)
 *     NtfsBuildRelativeName @ 0x1C00BD690 (NtfsBuildRelativeName.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseFcbTable(__int64 a1, struct _ERESOURCE *a2)
{
  ExReleaseResourceLite(a2 + 6);
}
