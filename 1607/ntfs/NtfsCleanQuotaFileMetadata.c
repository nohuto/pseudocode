/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C003F55C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01941EC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01ABAB4 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01AF28C (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  signed __int32 v5; // ebx
  __int64 v6; // r8
  struct _FAST_MUTEX *v7; // rcx
  _QWORD v9[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4584));
      v7 = (struct _FAST_MUTEX *)(v4 + 4584);
      if ( (*(_DWORD *)(v4 + 4460) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v7);
        v5 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758218LL;
          goto LABEL_15;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v7);
        memset(v9, 0, sizeof(v9));
        LODWORD(v9[5]) = 0;
        *(__m128i *)&v9[3] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL) + 96LL)
                                                          + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL));
        v5 = NtfsIterateMft(a1, v4, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v5 == -1073741807 )
          v5 = 0;
        if ( v5 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_17;
        }
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758261LL;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2758194LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
LABEL_17:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2184));
  return (unsigned int)v5;
}
