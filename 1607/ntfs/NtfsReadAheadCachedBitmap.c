/*
 * XREFs of NtfsReadAheadCachedBitmap @ 0x1C0114F90
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00A8594 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddCachedRunMult @ 0x1C00E4E14 (NtfsAddCachedRunMult.c)
 *     NtfsLookupCachedLcn @ 0x1C00E670C (NtfsLookupCachedLcn.c)
 *     NtfsAddCachedRun @ 0x1C00E6780 (NtfsAddCachedRun.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00E77E4 (NtfsMapOrPinPageInBitmap.c)
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-D8h] BYREF
  int v9[2]; // [rsp+48h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-C8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP_RUN RunArray; // [rsp+70h] [rbp-A8h] BYREF

  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  if ( !NtfsLookupCachedLcn(a1, a2, a3, v9, v9, 0LL) )
  {
    NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v9, &BitMapHeader, &Bcb, 0);
    NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v9, &BitMapHeader);
    FromIndex = a3 - v9[0];
    if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9[0])) )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
      NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2);
    }
    ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
    if ( ClearRuns )
      NtfsAddCachedRunMult(a1, a2, v9[0], (__int64)&RunArray, ClearRuns);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
