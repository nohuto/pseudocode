/*
 * XREFs of NtfsAllocateDeallocatedClusters @ 0x1C0114F2C
 * Callers:
 *     NtfsGetDeallocatedClusters @ 0x1C00A84C8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

char *__fastcall NtfsAllocateDeallocatedClusters(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  char *v4; // rax

  v2 = (char *)(a2 + 1640);
  if ( *(_QWORD *)(a2 + 1640) && (v2 = (char *)(a2 + 1704), *(_QWORD *)(a2 + 1704)) )
  {
    v4 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDeallocatedClustersLookasideList);
    v2 = v4;
    if ( v4 )
    {
      memset(v4, 0, 0x40uLL);
      FsRtlInitializeBaseMcb((PBASE_MCB)(v2 + 16), PagedPool);
    }
  }
  else
  {
    *((_QWORD *)v2 + 5) = 0LL;
  }
  return v2;
}
