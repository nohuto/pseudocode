/*
 * XREFs of NtfsAddBadCluster @ 0x1C01ADF70
 * Callers:
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C0015010 (NtfsAddNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 */

void __fastcall NtfsAddBadCluster(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 i; // rdi
  LONGLONG SectorCountFromLbn[7]; // [rsp+40h] [rbp-38h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp+20h] BYREF

  v6 = a2[11];
  NtfsAcquireExclusiveScbEx(a1, a2[9], 0);
  NtfsAllocateBitmapRun((__int64)a1, (__int64)a2, a3, 1LL, 0);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225626LL, 264726LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 264726LL);
  }
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2[9] + 168));
}
