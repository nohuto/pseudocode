/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C019836C
 * Callers:
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C003B894 (NtfsSetDirectWritesAllowed.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C0044548 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01A9AE0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r14d
  int i; // esi
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  int v15; // [rsp+34h] [rbp-34h]

  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5577) = 1;
  for ( i = 1; ; i = 2 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    v10 = 0;
    v11 = *(_QWORD *)(a2 + 5712);
    if ( v11 )
      v10 = *(_DWORD *)(v11 + 192);
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 268) || *(_DWORD *)(a2 + 248) > v8 + v10 + *(_DWORD *)(a2 + 264) )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v13 = 1187702LL;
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
          v13 = 1187713LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsPerformDismountOnVcb(Context1, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      *(_QWORD *)(a2 + 1488) = a3 + 1;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a2 + 252) - *(_DWORD *)(a2 + 260) <= v8 )
    {
      if ( (int)NtfsFlushVolume(Context1, a2, 7) < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v13 = 1187815LL;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsFlushVolume(Context1, a2, 15);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(Context1, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1488) = a3 + 1;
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
          NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC00000D8, 1187935LL);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1187935LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_33;
      v13 = 1187930LL;
      goto LABEL_32;
    }
    if ( (int)NtfsFlushVolume(Context1, a2, 7) < 0 )
      break;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 252), 1u);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)Context1, (struct _ERESOURCE *)a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 1187878LL;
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
