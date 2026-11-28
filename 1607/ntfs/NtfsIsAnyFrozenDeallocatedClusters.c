/*
 * XREFs of NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001A814
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0095E7C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C018B408 (NtfsWaitForDeallocatedClustersToDrain.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsAnyFrozenDeallocatedClusters(__int64 a1)
{
  int v1; // eax
  char v2; // cl

  if ( *(_QWORD *)(a1 + 1624) == a1 + 1624 )
    return 0;
  v1 = *(_DWORD *)(*(_QWORD *)(a1 + 1632) + 56LL);
  v2 = 1;
  if ( (v1 & 1) == 0 )
    return 0;
  return v2;
}
