/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C010E4A8
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C0106F50 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsUpdateTieringInfo @ 0x1C0115A40 (NtfsUpdateTieringInfo.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsOnDiskFullWorker @ 0x1C017DF00 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C018F1E0 (NtfsCorruptionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeGuid @ 0x1C0148A78 (NtfsGetOriginalVolumeGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // si
  NTSTATUS v4; // eax
  int v5; // edi
  __int128 v6; // xmm0
  _OWORD *PoolWithTag; // rax
  _OWORD *v8; // rbp
  LARGE_INTEGER *v9; // [rsp+20h] [rbp-58h]
  unsigned int v10; // [rsp+28h] [rbp-50h]
  _OWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v1 + 24) & 4) == 0 )
  {
    v3 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      v4 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 208), v11);
      v5 = v4;
      if ( (_BYTE)NtfsStatusDebugFlags && v4 )
        NtfsStatusTraceAndDebugInternal(0LL, v4, 3540198);
      if ( (*(_DWORD *)(v1 + 24) & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
      {
        if ( v5 < 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x3066744Eu);
          v8 = PoolWithTag;
          if ( PoolWithTag )
          {
            LODWORD(v9) = 16;
            v5 = NtfsDeviceIoControl2(*(_QWORD *)(v1 + 208), 5046296, PoolWithTag, 0, v9, v10);
            if ( v5 >= 0 )
              v11[0] = *v8;
            ExFreePoolWithTag(v8, 0);
          }
        }
        v3 = (int)NtfsGetOriginalVolumeGuid(*(_QWORD *)(v1 + 208)) >= 0;
      }
      if ( (v5 >= 0 || v3) && NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        if ( v5 >= 0 )
        {
          v6 = v11[0];
          *(_DWORD *)(v1 + 24) |= 4u;
          *(_OWORD *)(v1 + 7800) = v6;
        }
        if ( v3 )
          *(_OWORD *)(v1 + 7816) = v11[1];
        ExReleaseResourceLite((PERESOURCE)(v1 + 2176));
      }
    }
  }
}
