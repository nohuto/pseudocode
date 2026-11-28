/*
 * XREFs of NtfsUnlockVolumeInternal @ 0x1C002DEEC
 * Callers:
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C016DD58 (NtfsUnlockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsUnlockVolumeInternal(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  int v5; // r8d
  unsigned int v6; // ebx

  v4 = a1;
  LOBYTE(a3) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000) != 0 )
  {
    v6 = 0;
    LOBYTE(v5) = 1;
    NtfsPerformDismountOnVcb(v4, a2, v5, 0, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFF7FFD);
    *(_QWORD *)(a2 + 1536) = 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225514LL, 1188341LL);
    v6 = -1073741782;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  return v6;
}
