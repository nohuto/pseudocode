/*
 * XREFs of NtfsFreeMarkUnusedContext @ 0x1C0017848
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00059CC (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0019D70 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsFreeMarkUnusedContext(PVOID *a1)
{
  char *v2; // rcx

  v2 = (char *)a1[3];
  if ( v2 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v2 + 16));
    ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, a1[3]);
  }
  ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, a1[4]);
  ExFreeToNPagedLookasideList(&NtfsMarkUnusedContextLookasideList, a1);
}
