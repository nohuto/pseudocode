/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0003C58
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009CE1C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C01AA1B8 (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 1672) == a1 + 1672 )
    return 0LL;
  result = 1LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1680) + 56LL) & 1) == 0 )
    return 0LL;
  return result;
}
