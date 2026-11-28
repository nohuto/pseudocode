/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C019DC68
 * Callers:
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C0027B34 (NtfsSetDirectWritesAllowed.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C004435C (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0140E50 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(unsigned int *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r15d
  int i; // r14d
  int v10; // ecx
  __int64 v11; // rax
  int v12; // edx
  int v13; // ebx
  int v14; // r8d

  v8 = a3 != 0;
  *(_BYTE *)(a2 + 5569) = 1;
  for ( i = 1; ; i = 2 )
  {
    NtfsPurgeFileRecordCache((__int64)Context1);
    v10 = 0;
    v11 = *(_QWORD *)(a2 + 5704);
    if ( v11 )
      v10 = *(_DWORD *)(v11 + 192);
    v12 = *(_DWORD *)(a2 + 4);
    if ( (v12 & 1) == 0 || *(_DWORD *)(a2 + 260) || *(_DWORD *)(a2 + 240) > v8 + v10 + *(_DWORD *)(a2 + 256) )
    {
      v13 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v14 = 1187238;
      goto LABEL_32;
    }
    if ( (v12 & 2) != 0 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        v13 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_33;
        v14 = 1187249;
        goto LABEL_32;
      }
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 0LL);
      *(_DWORD *)(a2 + 4) |= 0x8000u;
      *(_QWORD *)(a2 + 1480) = a3 + 1;
LABEL_12:
      v13 = 0;
      goto LABEL_33;
    }
    if ( *(_DWORD *)(a2 + 244) - *(_DWORD *)(a2 + 252) <= v8 )
    {
      if ( (int)NtfsFlushVolume(Context1, a2, 7LL) < 0 )
      {
        v13 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v14 = 1187290;
          goto LABEL_32;
        }
        goto LABEL_33;
      }
      NtfsFlushVolume(Context1, a2, 15LL);
      *(_DWORD *)(a2 + 4) |= 0x1000000u;
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 0LL);
      *(_DWORD *)(a2 + 4) |= 0x8002u;
      *(_QWORD *)(a2 + 1480) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 232));
      goto LABEL_12;
    }
    if ( i != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context1, -1073741608, 1187402);
        NtfsRaiseStatusInternal((__int64)Context1, -1073741608, 0, 0, 1187402LL);
      }
      v13 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v14 = 1187397;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v14);
      goto LABEL_33;
    }
    if ( (int)NtfsFlushVolume(Context1, a2, 7LL) < 0 )
      break;
    _InterlockedAdd((volatile signed __int32 *)(a2 + 244), 1u);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    NtfsReleaseCheckpointSynchronization((__int64)Context1, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)Context1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)Context1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 244));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
  }
  v13 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v14 = 1187345;
    goto LABEL_32;
  }
LABEL_33:
  *(_DWORD *)(a2 + 4) &= ~0x1000000u;
  if ( v13 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)Context1, a2);
  return (unsigned int)v13;
}
