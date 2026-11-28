/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001A3FC
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00FE3BC (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0193ADC (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( *(_QWORD *)(a1 + 1616) == a1 + 1616 )
    return 0;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 1624) + 56LL);
  v2 = 1;
  if ( (v1 & 1) == 0 )
    return 0;
  return v2;
}
