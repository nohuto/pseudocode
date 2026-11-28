/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0029050
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00A5114 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01BCDE4 (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 1672) == a1 + 1672 )
    return 0;
  result = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1680) + 56LL) & 1) == 0 )
    return 0;
  return result;
}
