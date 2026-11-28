/*
 * XREFs of LfsQueryLastLsn @ 0x1C00ABB64
 * Callers:
 *     TxfExtendTopsStream @ 0x1C004930C (TxfExtendTopsStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00AE5D4 (NtfsGetDeallocatedClusters.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FF188 (NtfsAddOpenAttributeForScb.c)
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     NtfsFlushLsnStreams @ 0x1C013C94C (NtfsFlushLsnStreams.c)
 *     TxfAddLsnPair @ 0x1C0144700 (TxfAddLsnPair.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01D47A8 (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C01E2060 (TxfRedoZeroFlushTops.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsQueryLastLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rbx

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( !v2 )
    ExRaiseStatus(-1073741790);
  v3 = *(_QWORD *)(v2 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v3 + 8)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( (*(_DWORD *)(v2 + 428) & 4) != 0 )
    v4 = LfsZeroLsn;
  else
    v4 = *(_QWORD *)v3;
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
