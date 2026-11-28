/*
 * XREFs of NtfsPingVolume @ 0x1C00B0D88
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsIsVolumeMounted @ 0x1C0152948 (NtfsIsVolumeMounted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rbx

  v3 = a3;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        LOBYTE(a3) = 1;
        NtfsAcquireSharedVcb(a1, a2, a3);
        *v3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2296052LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296052LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) & 2) == 0;
}
