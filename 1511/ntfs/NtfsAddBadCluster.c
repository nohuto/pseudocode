/*
 * XREFs of NtfsAddBadCluster @ 0x1C01852DC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000FEA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 *i; // rsi
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = a2[11];
  NtfsAcquireExclusiveScbEx(a1, a2[9], 0);
  NtfsAllocateBitmapRun(a1, a2, a3, 1LL, 0);
  for ( i = (__int64 *)a2[202]; i != a2 + 202; i = (__int64 *)*i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), a3, 1LL);
      --i[6];
      --a2[37];
      break;
    }
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 264487);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264487LL);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2[9] + 168LL));
}
