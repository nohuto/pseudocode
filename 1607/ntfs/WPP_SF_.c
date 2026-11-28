/*
 * XREFs of WPP_SF_ @ 0x1C003459C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0017B70 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C00267E4 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0037ECC (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsAllocateAttribute @ 0x1C00A0508 (NtfsAllocateAttribute.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00ABBC4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsRepairCopiesInternal @ 0x1C019D388 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C019E4B4 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C01C4030 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01C4568 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
