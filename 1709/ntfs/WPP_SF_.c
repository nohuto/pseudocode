/*
 * XREFs of WPP_SF_ @ 0x1C003DFE8
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0006190 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003FB54 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsRepairCopiesInternal @ 0x1C01CF8D8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01D072C (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C01F2D70 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01F32CC (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
