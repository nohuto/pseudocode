/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C003FDE4
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C019A0A4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01B2AA4 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // r14
  NTSTATUS v6; // ebx
  int v7; // r8d
  struct _FAST_MUTEX *v8; // rcx
  _QWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a1 + 440);
  v6 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4576));
      v8 = (struct _FAST_MUTEX *)(v4 + 4576);
      if ( (*(_DWORD *)(v4 + 4452) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v8);
        v6 = -1073740662;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v7 = 2758048;
          goto LABEL_15;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v8);
        memset(v10, 0, sizeof(v10));
        LODWORD(v10[5]) = 0;
        *(__m128i *)&v10[3] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL) + 96LL)
                                                          + 64LL)) )
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL));
        v6 = NtfsIterateMft(a1, v4, (int)v5 + 80, 0, (__int64)&NtfsClearPerFileQuota, 0LL);
        if ( v6 == -1073741807 )
          v6 = 0;
        if ( v6 >= 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_17;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v7 = 2758091;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    v6 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 2758024;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
LABEL_17:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  return (unsigned int)v6;
}
