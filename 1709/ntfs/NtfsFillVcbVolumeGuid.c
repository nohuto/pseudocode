/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C0136CC0
 * Callers:
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C00E2B08 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateTieringInfo @ 0x1C01328A0 (NtfsUpdateTieringInfo.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C015D3B0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsOnDiskFullWorker @ 0x1C01A7480 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01B83C0 (NtfsCorruptionWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DC4E4 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C00A6988 (NtfsGetOriginalVolumeStableGuid.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // si
  char v4; // bp
  char v5; // di
  int v6; // eax
  int v7; // eax
  int OriginalVolumeStableGuid; // eax
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 3540202LL);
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 3540217LL);
        }
        else
        {
          v4 = 1;
        }
        if ( (*(_DWORD *)(v1 + 24) & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(v1, &v9);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OriginalVolumeStableGuid, 3540235LL);
          }
          else
          {
            v5 = 1;
          }
        }
      }
      if ( (v3 || v4 || v5) && NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        if ( v3 )
        {
          *(_OWORD *)(v1 + 7792) = v10;
          _InterlockedOr((volatile signed __int32 *)(v1 + 24), 4u);
        }
        if ( v4 )
        {
          *(_OWORD *)(v1 + 7824) = v11;
          _InterlockedOr((volatile signed __int32 *)(v1 + 24), 0x200000u);
        }
        if ( v5 )
          *(_OWORD *)(v1 + 7840) = v9;
        ExReleaseResourceLite((PERESOURCE)(v1 + 2232));
      }
    }
  }
}
