/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C011F5A8
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x1C011C824 (NtfsUpdateTieringInfo.c)
 *     NtfsTelemetryMount @ 0x1C011EE2C (NtfsTelemetryMount.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C011F0D0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsOnDiskFullWorker @ 0x1C0173780 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01866A0 (NtfsCorruptionWorker.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C01AA500 (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // si
  char v4; // bp
  char v5; // di
  signed __int32 v6; // edx
  signed __int32 v7; // edx
  signed __int32 OriginalVolumeStableGuid; // edx
  __int128 v9; // [rsp+20h] [rbp-58h]
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*(_DWORD *)(v1 + 24) & 4) == 0 )
      {
        v6 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 216), &v10);
        if ( v6 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v6, 3540202LL);
        }
        else
        {
          v3 = 1;
        }
      }
      if ( (*(_DWORD *)(v1 + 24) & 0x200000) == 0 )
      {
        v7 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 216), &v11);
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v7, 3540217LL);
        }
        else
        {
          v4 = 1;
        }
        if ( (*(_DWORD *)(v1 + 24) & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(v1);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, OriginalVolumeStableGuid, 3540235LL);
          }
          else
          {
            v5 = 1;
          }
        }
      }
      if ( (v3 || v4 || v5) && NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v1, 0) )
      {
        if ( v3 )
        {
          *(_OWORD *)(v1 + 7808) = v10;
          _InterlockedOr((volatile signed __int32 *)(v1 + 24), 4u);
        }
        if ( v4 )
        {
          *(_OWORD *)(v1 + 7824) = v11;
          _InterlockedOr((volatile signed __int32 *)(v1 + 24), 0x200000u);
        }
        if ( v5 )
          *(_OWORD *)(v1 + 7840) = v9;
        ExReleaseResourceLite((PERESOURCE)(v1 + 2184));
      }
    }
  }
}
