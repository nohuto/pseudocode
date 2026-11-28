/*
 * XREFs of NtfsPostSpecial @ 0x1C0152A8C
 * Callers:
 *     NtfsLogEvent @ 0x1C0053890 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsCommonFileSystemControl @ 0x1C0133D84 (NtfsCommonFileSystemControl.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015440C (NtfsCheckSecurityFragmentation.c)
 *     NtfsPnpCallbackRoutine @ 0x1C01546F0 (NtfsPnpCallbackRoutine.c)
 *     NtfsDeleteUsnJournal @ 0x1C015AA9C (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFull @ 0x1C01A7274 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01AC540 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01BA2F8 (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01DF450 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01DF598 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004AD44 (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  char *v11; // rdi
  struct _WORK_QUEUE_ITEM *v12; // rbx
  __int64 v13; // rdx
  __int128 *v14; // rcx
  __int128 *ActivityIdThread; // rax
  struct _FAST_MUTEX *v16; // rcx
  __int128 v17; // xmm0
  struct _WORK_QUEUE_ITEM **v18; // rax
  __int128 v19; // xmm0
  struct _WORK_QUEUE_ITEM **v20; // rax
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
  if ( a1 && (v14 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v17 = *v14;
    *((_QWORD *)v11 + 10) = v11 + 88;
    *(_OWORD *)(v11 + 88) = v17;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(v14, v13);
    if ( ActivityIdThread )
    {
      v19 = *ActivityIdThread;
      v14 = (__int128 *)(v11 + 88);
      *((_QWORD *)v11 + 10) = v11 + 88;
      *(_OWORD *)(v11 + 88) = v19;
    }
    else
    {
      *((_QWORD *)v11 + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq((__int64)v14, &WORKITEM_QUEUE, *((const GUID **)v11 + 10), a4, v9);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    **((_QWORD **)v11 + 55) = *a4;
    KeAcquireGuardedMutex(&stru_1C0084360);
    if ( dword_1C00843C8 >= (unsigned int)dword_1C00843CC )
    {
      v20 = (struct _WORK_QUEUE_ITEM **)qword_1C00843A0;
      if ( *(__int64 **)qword_1C00843A0 != &qword_1C0084398 )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&qword_1C0084398;
      v12->List.Blink = (_LIST_ENTRY *)v20;
      *v20 = v12;
      ++dword_1C00843D0;
      qword_1C00843A0 = (__int64)v12;
    }
    else
    {
      ++dword_1C00843C8;
      ExQueueWorkItem(v12, DelayedWorkQueue);
    }
    v16 = &stru_1C0084360;
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v18 = (struct _WORK_QUEUE_ITEM **)qword_1C0083C88;
      if ( *(__int64 **)qword_1C0083C88 != &NtfsScavengerWorkList )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&NtfsScavengerWorkList;
      v12->List.Blink = (_LIST_ENTRY *)v18;
      *v18 = v12;
      qword_1C0083C88 = (__int64)v12;
    }
    else
    {
      ExQueueWorkItem(v12, DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    v16 = &NtfsScavengerLock;
  }
  KeReleaseGuardedMutex(v16);
}
