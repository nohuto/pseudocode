/*
 * XREFs of NtfsAddBadCluster @ 0x1C017AB7C
 * Callers:
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0010280 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 *i; // rsi
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = a2[11];
  NtfsAcquireExclusiveScbEx(a1, a2[9], 0);
  NtfsAllocateBitmapRun((__int64)a1, a2, a3, 1LL, 0);
  for ( i = (__int64 *)a2[203]; i != a2 + 203; i = (__int64 *)*i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), a3, 1LL);
      --i[6];
      --a2[38];
      break;
    }
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 264489LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 264489LL);
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2[9] + 168LL));
}
