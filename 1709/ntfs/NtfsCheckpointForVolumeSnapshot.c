/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     TxfFreezeRmForSnapshot @ 0x1C00A5A10 (TxfFreezeRmForSnapshot.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C013E868 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C013F34C (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // r14
  struct _FAST_MUTEX *v9; // rcx
  int v10; // r8d
  int v11; // r9d
  int v12; // esi
  int v13; // eax
  bool v15; // [rsp+41h] [rbp-57h]
  int v16; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+20h]

  v16 = 0;
  v15 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v19 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 18LL);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(a1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(a1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v15 = Priority != 16;
    NtfsAcquireAllFiles(a1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 2056));
        v8 = *(_QWORD *)(v4 + 2040);
        v9 = (struct _FAST_MUTEX *)(v4 + 2056);
        if ( v8 == v4 + 2040 )
          break;
        ExReleaseFastMutex(v9);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v8 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v9);
    }
    _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x200u);
    *(_DWORD *)(a1 + 352) = 10;
    LOBYTE(v7) = 1;
    LOBYTE(v6) = 1;
    NtfsCheckpointVolume(a1, v4, v6, v7, 0, 0, *(_QWORD *)(v4 + 888));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v4, &P);
    v12 = 0;
    while ( P )
    {
      v13 = TxfFreezeRmForSnapshot(a1);
      v12 = v13;
      v16 = v13;
      if ( v13 == -1072103419 )
      {
        v12 = 0;
        v16 = 0;
      }
      else if ( v13 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v12 >= 0 )
    {
      *(_DWORD *)(a1 + 352) = 10;
      LOBYTE(v11) = 1;
      LOBYTE(v10) = 1;
      NtfsCheckpointVolume(a1, v4, v10, v11, 0, 4, *(_QWORD *)(v4 + 888));
      NtfsCommitCurrentTransaction(a1);
    }
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFDFF);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1445850LL);
    v16 = -1073741202;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 1446014LL);
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization(a1, v4, 19LL);
  if ( v16 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
  }
  else
  {
    NtfsReleaseAllFiles(a1, v4, 8LL);
  }
  if ( v15 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids, v4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 25LL, &WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids, v4);
  }
  return (unsigned int)v16;
}
