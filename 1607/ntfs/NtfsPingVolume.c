/*
 * XREFs of NtfsPingVolume @ 0x1C00FAA00
 * Callers:
 *     NtfsIsVolumeMounted @ 0x1C009C54C (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
        *a3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 2295993LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2295993LL);
        }
      }
    }
  }
  return (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 240) + 16LL) + 48LL) & 2) == 0;
}
