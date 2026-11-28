/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     TxfSeekNextRm @ 0x1C0099324 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00993A0 (TxfSeekFirstRM.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01326FC (TxfFreezeRmForSnapshot.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(_QWORD *Context1, _DWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  struct _FAST_MUTEX *v7; // rcx
  int v8; // esi
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  bool v12; // [rsp+41h] [rbp-57h]
  int v13; // [rsp+48h] [rbp-50h]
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
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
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
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 2000));
        v6 = *(_QWORD *)(v4 + 1984);
        v7 = (struct _FAST_MUTEX *)(v4 + 2000);
        if ( v6 == v4 + 1984 )
          break;
        ExReleaseFastMutex(v7);
        NtfsPostUsnChangeWithOverrideOption((_DWORD)Context1, *(_QWORD *)(v6 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(Context1);
        NtfsCheckpointCurrentTransaction(Context1);
      }
      ExReleaseFastMutex(v7);
    }
    *(_DWORD *)(v4 + 4) |= 0x200u;
    *((_DWORD *)Context1 + 88) = 10;
    NtfsCheckpointVolume(Context1, 0, 0, *(_QWORD *)(v4 + 832));
    NtfsCommitCurrentTransaction(Context1);
    TxfSeekFirstRM(v4, &P);
    v8 = 0;
    while ( P )
    {
      v9 = TxfFreezeRmForSnapshot((int)Context1);
      v8 = v9;
      v13 = v9;
      if ( v9 == -1072103419 )
      {
        v8 = 0;
        v13 = 0;
      }
      else if ( v9 )
      {
        break;
      }
      TxfSeekNextRm(&P);
    }
    if ( v8 >= 0 )
    {
      *((_DWORD *)Context1 + 88) = 10;
      NtfsCheckpointVolume(Context1, 0, 4, *(_QWORD *)(v4 + 832));
      NtfsCommitCurrentTransaction(Context1);
    }
    *(_DWORD *)(v4 + 4) &= ~0x200u;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1445852LL);
    v13 = -1073741202;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v13 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 1446016LL);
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
    ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
  }
  else
  {
    NtfsReleaseAllFiles(Context1, v4, 8LL);
  }
  if ( v12 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 24LL, &WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, v4);
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)v10 + 11) & 0x200000) != 0
      && *((_BYTE *)v10 + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 3) & 0x100000) == 0) )
    {
      WPP_SF_q(*((_QWORD *)v10 + 3), 25LL, &WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids, v4);
    }
  }
  return (unsigned int)v13;
}
