/*
 * XREFs of NtfsPostSpecial @ 0x1C0148150
 * Callers:
 *     NtfsLogEvent @ 0x1C004FB24 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1C010A84C (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01496A0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsPnpCallbackRoutine @ 0x1C0149F80 (NtfsPnpCallbackRoutine.c)
 *     NtfsOnDiskFull @ 0x1C0173578 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C0178560 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C0188834 (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01AD58C (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01AD6CC (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00448E0 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r14d
  __int64 v10; // rcx
  char *v11; // rdi
  struct _WORK_QUEUE_ITEM *v12; // rbx
  __int128 *v13; // rcx
  __int64 v14; // r9
  __int128 v15; // xmm0
  struct _WORK_QUEUE_ITEM **v16; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v18; // xmm0
  struct _WORK_QUEUE_ITEM **v19; // rax
  __int64 v20; // [rsp+20h] [rbp-28h]
  char *v21; // [rsp+50h] [rbp+8h] BYREF

  v21 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v21);
  NtfsSetIrpContextVcb((__int64)v21, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
  v11 = v21;
  v12 = (struct _WORK_QUEUE_ITEM *)(v21 + 112);
  memset(v21 + 112, 0, 0x20uLL);
  v12->List.Flink = 0LL;
  v12->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpecialDispatch;
  v12->Parameter = v11;
  if ( a1 && (v13 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v15 = *v13;
    *((_QWORD *)v11 + 10) = v11 + 88;
    *(_OWORD *)(v11 + 88) = v15;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
    if ( ActivityIdThread )
    {
      v18 = *ActivityIdThread;
      v13 = (__int128 *)(v11 + 88);
      *((_QWORD *)v11 + 10) = v11 + 88;
      *(_OWORD *)(v11 + 88) = v18;
    }
    else
    {
      *((_QWORD *)v11 + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v20) = v9;
    Template_pq((__int64)v13, &WORKITEM_QUEUE, *((const GUID **)v11 + 10), v14, v20);
  }
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    **((_QWORD **)v11 + 55) = *a4;
    KeAcquireGuardedMutex(&stru_1C0078FD0);
    if ( dword_1C0079038 >= (unsigned int)dword_1C007903C )
    {
      v19 = (struct _WORK_QUEUE_ITEM **)qword_1C0079010;
      if ( *(__int64 **)qword_1C0079010 != &qword_1C0079008 )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&qword_1C0079008;
      v12->List.Blink = (_LIST_ENTRY *)v19;
      *v19 = v12;
      ++dword_1C0079040;
      qword_1C0079010 = (__int64)v12;
    }
    else
    {
      ++dword_1C0079038;
      ExQueueWorkItem(v12, DelayedWorkQueue);
    }
    KeReleaseGuardedMutex(&stru_1C0078FD0);
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v16 = (struct _WORK_QUEUE_ITEM **)qword_1C00788C8;
      if ( *(__int64 **)qword_1C00788C8 != &NtfsScavengerWorkList )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&NtfsScavengerWorkList;
      v12->List.Blink = (_LIST_ENTRY *)v16;
      *v16 = v12;
      qword_1C00788C8 = (__int64)v12;
    }
    else
    {
      ExQueueWorkItem(v12, DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    KeReleaseGuardedMutex(&NtfsScavengerLock);
  }
}
