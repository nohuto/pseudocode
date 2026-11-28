/*
 * XREFs of NtfsPostSpecial @ 0x1C013CAB8
 * Callers:
 *     NtfsLogEvent @ 0x1C00501C4 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsCommonFileSystemControl @ 0x1C010FCC0 (NtfsCommonFileSystemControl.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPnpCallbackRoutine @ 0x1C013CA30 (NtfsPnpCallbackRoutine.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0141FAC (NtfsCheckSecurityFragmentation.c)
 *     NtfsOnDiskFull @ 0x1C0192884 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C0197624 (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01A77D4 (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01CB9A0 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01CBAE8 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00472AC (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  char *v11; // rdi
  struct _WORK_QUEUE_ITEM *v12; // rbx
  __int128 *v13; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 v15; // xmm0
  struct _WORK_QUEUE_ITEM **v16; // rax
  __int128 v17; // xmm0
  struct _WORK_QUEUE_ITEM **v18; // rax
  char *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v19);
  NtfsSetIrpContextVcb((__int64)v19, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 272));
  v11 = v19;
  v12 = (struct _WORK_QUEUE_ITEM *)(v19 + 112);
  memset(v19 + 112, 0, 0x20uLL);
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
      v17 = *ActivityIdThread;
      v13 = (__int128 *)(v11 + 88);
      *((_QWORD *)v11 + 10) = v11 + 88;
      *(_OWORD *)(v11 + 88) = v17;
    }
    else
    {
      *((_QWORD *)v11 + 10) = 0LL;
    }
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    Template_pq((__int64)v13, &WORKITEM_QUEUE, *((const GUID **)v11 + 10), a4, v9);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    **((_QWORD **)v11 + 55) = *a4;
    KeAcquireGuardedMutex(&stru_1C007F330);
    if ( dword_1C007F398 >= (unsigned int)dword_1C007F39C )
    {
      v18 = (struct _WORK_QUEUE_ITEM **)qword_1C007F370;
      if ( *(__int64 **)qword_1C007F370 != &qword_1C007F368 )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&qword_1C007F368;
      v12->List.Blink = (_LIST_ENTRY *)v18;
      *v18 = v12;
      ++dword_1C007F3A0;
      qword_1C007F370 = (__int64)v12;
    }
    else
    {
      ++dword_1C007F398;
      ExQueueWorkItem(v12, DelayedWorkQueue);
    }
    KeReleaseGuardedMutex(&stru_1C007F330);
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v16 = (struct _WORK_QUEUE_ITEM **)qword_1C007EC28;
      if ( *(__int64 **)qword_1C007EC28 != &NtfsScavengerWorkList )
        __fastfail(3u);
      v12->List.Flink = (_LIST_ENTRY *)&NtfsScavengerWorkList;
      v12->List.Blink = (_LIST_ENTRY *)v16;
      *v16 = v12;
      qword_1C007EC28 = (__int64)v12;
    }
    else
    {
      ExQueueWorkItem(v12, DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    KeReleaseGuardedMutex(&NtfsScavengerLock);
  }
}
