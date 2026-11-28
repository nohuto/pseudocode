/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C0042554
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01B2E30 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01CD5C0 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  signed __int32 v5; // ebx
  __int64 v6; // r8
  struct _FAST_MUTEX *v7; // rcx
  __int64 v8; // r8
  _QWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
      v7 = (struct _FAST_MUTEX *)(v4 + 4632);
      if ( (*(_DWORD *)(v4 + 4508) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v7);
        v5 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758048LL;
          goto LABEL_15;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v7);
        memset(v10, 0, sizeof(v10));
        LODWORD(v10[5]) = 0;
        *(__m128i *)&v10[3] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL) + 96LL)
                                                          + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), v8);
        v5 = NtfsIterateMft(a1, v4, (__int64)&NtfsClearPerFileQuota, 0LL);
        if ( v5 == -1073741807 )
          v5 = 0;
        if ( v5 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_17;
        }
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758091LL;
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
      v6 = 2758024LL;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
LABEL_17:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  return (unsigned int)v5;
}
