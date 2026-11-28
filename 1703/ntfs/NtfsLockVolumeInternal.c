/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C01B708C
 * Callers:
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C003E8C4 (NtfsSetDirectWritesAllowed.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C0046EDC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01C8110 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_QWORD *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r14d
  int i; // esi
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  int v15; // [rsp+34h] [rbp-34h]

  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5625) = 1;
  for ( i = 1; ; i = 2 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    v10 = 0;
    v11 = *(_QWORD *)(a2 + 5760);
    if ( v11 )
      v10 = *(_DWORD *)(v11 + 192);
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 268) || *(_DWORD *)(a2 + 248) > v10 + v8 + *(_DWORD *)(a2 + 264) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v13 = 1187652LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v13);
      goto LABEL_33;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1187663LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      *(_QWORD *)(a2 + 1536) = a3 + 1;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a2 + 252) - *(_DWORD *)(a2 + 260) <= v8 )
    {
      if ( (int)NtfsFlushVolume((__int64)Context1, (_QWORD *)a2, 7LL) < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1187765LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsFlushVolume((__int64)Context1, (_QWORD *)a2, 15LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1536) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 240));
LABEL_12:
      v15 = 0;
      goto LABEL_34;
    }
    if ( i != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 1187885LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1187885LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v13 = 1187880LL;
      goto LABEL_32;
    }
    if ( (int)NtfsFlushVolume((__int64)Context1, (_QWORD *)a2, 7LL) < 0 )
      break;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 252), 1u);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)Context1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1187828LL;
    goto LABEL_32;
  }
LABEL_33:
  v15 = -1073741790;
LABEL_34:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFEFFFFFF);
  if ( v15 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(Context1, a2, 0LL);
  return (unsigned int)v15;
}
