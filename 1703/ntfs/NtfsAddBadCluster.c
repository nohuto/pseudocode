/*
 * XREFs of NtfsAddBadCluster @ 0x1C019A884
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0011480 (NtfsAddNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 i; // rdi
  __int64 v8; // r8
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = a2[11];
  NtfsAcquireExclusiveScbEx(a1, a2[9], 0);
  NtfsAllocateBitmapRun(a1, (__int64)a2, a3, 1LL, 0);
  for ( i = a2[209]; (__int64 *)i != a2 + 209; i = *(_QWORD *)i )
  {
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 16), a3, &Lbn, SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
    {
      FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 16), a3, 1LL);
      --*(_QWORD *)(i + 48);
      --a2[38];
      break;
    }
  }
  if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(v6 + 384), a3, a3, 1uLL, 0, 1) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 264499LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264499LL);
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2[9] + 168), v8);
}
