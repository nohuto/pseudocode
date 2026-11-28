/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C016C48C
 * Callers:
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C000D778 (NtfsSetDirectWritesAllowed.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAreClustersDangling @ 0x1C0029E20 (NtfsAreClustersDangling.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002D9B8 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C00A7700 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C011F128 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r15d
  int v9; // r14d
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v15; // [rsp+0h] [rbp-78h] BYREF
  char v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+34h] [rbp-44h]
  int v18; // [rsp+38h] [rbp-40h]
  int i; // [rsp+3Ch] [rbp-3Ch]
  __int64 *v20; // [rsp+40h] [rbp-38h]

  v20 = &v15;
  v17 = 0;
  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5561) = 1;
  v9 = 1;
  for ( i = 1; ; i = 2 )
  {
    NtfsPurgeFileRecordCache((__int64)a1);
    v10 = 0;
    v18 = 0;
    v11 = *(_QWORD *)(a2 + 5696);
    if ( v11 )
    {
      v10 = *(_DWORD *)(v11 + 192);
      v18 = v10;
    }
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 268) || *(_DWORD *)(a2 + 248) > v10 + v8 + *(_DWORD *)(a2 + 264) )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_46;
      v13 = 1187723LL;
      goto LABEL_45;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1187734LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      v16 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 9376));
        v16 = 1;
        v17 = NtfsFlushVolume(a1, a2, 0x46u);
        if ( v17 == -1073741797 || NtfsAreClustersDangling((__int64)a1, a2, 1) )
        {
          v17 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1187772LL);
          v17 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsPerformDismountOnVcb((__int64)a1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8000u);
      v17 = NtfsFlushVolume(a1, a2, 0x88u);
      if ( v16 )
        KeSetEvent(*(PRKEVENT *)(a2 + 9376), 0, 0);
      *(_QWORD *)(a2 + 1536) = a3 + 1;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(a2 + 252) - *(_DWORD *)(a2 + 260) <= v8 )
    {
      v17 = NtfsFlushVolume(a1, a2, 7u);
      if ( v17 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v13 = 1187848LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      if ( NtfsAreClustersDangling((__int64)a1, a2, 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226652LL, 1187860LL);
        v17 = -1073740644;
        goto LABEL_47;
      }
      NtfsFlushVolume(a1, a2, 0xFu);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb((__int64)a1, a2, 0, 0, 0LL);
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1536) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 240));
LABEL_12:
      v17 = 0;
      goto LABEL_47;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1187968LL);
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1187968LL);
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_46;
      v13 = 1187963LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v13);
      goto LABEL_46;
    }
    v17 = NtfsFlushVolume(a1, a2, 7u);
    if ( v17 < 0 )
      break;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 252), 1u);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    NtfsReleaseCheckpointSynchronization((__int64)a1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 252));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v13 = 1187911LL;
    goto LABEL_45;
  }
LABEL_46:
  v17 = -1073741790;
LABEL_47:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFEFFFFFF);
  if ( v17 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)a1, a2);
  return (unsigned int)v17;
}
