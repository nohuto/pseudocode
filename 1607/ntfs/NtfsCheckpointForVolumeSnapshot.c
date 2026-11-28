/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsAcquireAllFiles @ 0x1C01B0FD8 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01B1384 (NtfsReleaseAllFiles.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01CC590 (TxfFreezeRmForSnapshot.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_QWORD *Context1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r14
  struct _FAST_MUTEX *v8; // rcx
  int v9; // esi
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  bool v12; // [rsp+41h] [rbp-57h]
  signed __int32 v13; // [rsp+48h] [rbp-50h]
  KPRIORITY Priority; // [rsp+4Ch] [rbp-4Ch]
  PVOID P; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h]

  v13 = 0;
  v12 = 0;
  P = 0LL;
  v4 = Context1[8];
  v16 = v4;
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v6) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v6);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsFlushVolume(Context1, v4, 5LL);
    Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
    v12 = Priority != 16;
    NtfsAcquireAllFiles(Context1, v4, 63LL);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 2008));
        v7 = *(_QWORD *)(v4 + 1992);
        v8 = (struct _FAST_MUTEX *)(v4 + 2008);
        if ( v7 == v4 + 1992 )
          break;
        ExReleaseFastMutex(v8);
        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, *(_QWORD *)(v7 - 24), 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(Context1);
        NtfsCheckpointCurrentTransaction(Context1);
      }
      ExReleaseFastMutex(v8);
    }
    _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x200u);
    *((_DWORD *)Context1 + 88) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(v4 + 840));
    NtfsCommitCurrentTransaction(Context1);
    TxfSeekFirstRM(v4, &P);
    v9 = 0;
    while ( P )
    {
      v10 = TxfFreezeRmForSnapshot((int)Context1);
      v9 = v10;
      v13 = v10;
      if ( v10 == -1072103419 )
      {
        v9 = 0;
        v13 = 0;
      }
      else if ( v10 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v9 >= 0 )
    {
      *((_DWORD *)Context1 + 88) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(v4 + 840));
      NtfsCommitCurrentTransaction(Context1);
    }
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFDFF);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1446029LL);
    v13 = -1073741202;
  }
  if ( NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, v13, 1446193LL);
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(P);
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 19);
  if ( v13 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(Context1, v4, 62LL);
      *a2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 2184));
  }
  else
  {
    NtfsReleaseAllFiles(Context1, v4, 8LL);
  }
  if ( v12 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
        v4);
      v11 = WPP_GLOBAL_Control;
    }
    if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v11 + 11) & 0x200000) != 0
      && *((_BYTE *)v11 + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)v11 + 3), 0x19u, (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids, v4);
    }
  }
  return (unsigned int)v13;
}
