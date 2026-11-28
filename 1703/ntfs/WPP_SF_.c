/*
 * XREFs of WPP_SF_ @ 0x1C003A218
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C00052C0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003BAF0 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsRepairCopiesInternal @ 0x1C01BBFE8 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C01E0EE0 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C01E1434 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))pfnWppTraceMessage)(a1, 43LL, a3, a2, 0LL);
}
