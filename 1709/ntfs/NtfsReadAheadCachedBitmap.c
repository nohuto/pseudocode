/*
 * XREFs of NtfsReadAheadCachedBitmap @ 0x1C0131BF4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddCachedRun @ 0x1C010BC7C (NtfsAddCachedRun.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C010C4D4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsTieredLcnLength @ 0x1C010C8E8 (NtfsTieredLcnLength.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C010D748 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsLookupCachedLcn @ 0x1C0131DBC (NtfsLookupCachedLcn.c)
 *     NtfsAddCachedRunMult @ 0x1C0131E38 (NtfsAddCachedRunMult.c)
 */

void __fastcall NtfsReadAheadCachedBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  bool v8; // r12
  int v9; // ebx
  ULONG ClearRuns; // eax
  ULONG NextForwardRunClear; // eax
  ULONG FromIndex; // [rsp+40h] [rbp-F8h] BYREF
  int v13[2]; // [rsp+48h] [rbp-F0h] BYREF
  PVOID Bcb; // [rsp+50h] [rbp-E8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-C0h] BYREF
  _RTL_BITMAP_RUN RunArray; // [rsp+80h] [rbp-B8h] BYREF

  BitMapHeader.SizeOfBitMap = 0;
  BitMapHeader.Buffer = 0LL;
  Bcb = 0LL;
  v6 = (_QWORD *)(a2 + 504);
  for ( i = *(_QWORD **)(a2 + 504); i != v6; i = (_QWORD *)*i )
  {
    v16 = 0LL;
    do
    {
      v8 = NtfsTieredLcnLength(a1, (__int64)i, a3, 1LL, &v17, &v18, &v16);
      if ( v17 == -1 )
        break;
      if ( (unsigned __int8)NtfsLookupCachedLcn(a1, (_DWORD)i, v17, (unsigned int)v13, (__int64)v13, 0LL) )
        goto LABEL_12;
    }
    while ( v8 );
  }
  NtfsMapOrPinPageInBitmap(a1, a2, a3, (signed __int64 *)v13, &BitMapHeader, &Bcb, 0);
  v9 = v13[0];
  NtfsAddRecentlyDeallocated(a1, a2, *(LONGLONG *)v13, &BitMapHeader);
  FromIndex = a3 - v9;
  if ( !_bittest64((const signed __int64 *)BitMapHeader.Buffer, (unsigned int)(a3 - v9)) )
  {
    NextForwardRunClear = RtlFindNextForwardRunClear(&BitMapHeader, FromIndex, &FromIndex);
    NtfsAddCachedRun(a1, a2, a3, NextForwardRunClear, 2);
  }
  ClearRuns = RtlFindClearRuns(&BitMapHeader, &RunArray, 0x10u, 1u);
  if ( ClearRuns )
    NtfsAddCachedRunMult(a1, a2, v9, (unsigned int)&RunArray, ClearRuns);
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
}
