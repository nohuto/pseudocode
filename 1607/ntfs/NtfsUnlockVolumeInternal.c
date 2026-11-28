/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C003B8F4
 * Callers:
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C01A3E00 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(PVOID Context1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx

  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(Context1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v5 = 0;
    NtfsPerformDismountOnVcb(Context1, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFF7FFD);
    *(_QWORD *)(a2 + 1488) = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000002A, 1188303LL);
    v5 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  return v5;
}
