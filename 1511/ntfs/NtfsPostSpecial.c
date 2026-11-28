/*
 * XREFs of NtfsPostSpecial @ 0x1C0124F60
 * Callers:
 *     NtfsLogEvent @ 0x1C004C600 (NtfsLogEvent.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01064AC (NtfsDeleteUsnJournal.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0107E08 (NtfsCheckSecurityFragmentation.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsPnpCallbackRoutine @ 0x1C01266B0 (NtfsPnpCallbackRoutine.c)
 *     NtfsOnDiskFull @ 0x1C017DCF4 (NtfsOnDiskFull.c)
 *     NtfsPostFrsConsolidation @ 0x1C01838FC (NtfsPostFrsConsolidation.c)
 *     NtfsPostCorruptionWorkItem @ 0x1C01911D4 (NtfsPostCorruptionWorkItem.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C01B0EB4 (NtfsPostRepairQuotaIndex.c)
 *     NtfsPostUserLimit @ 0x1C01B0FF4 (NtfsPostUserLimit.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C00447BC (NtfsInitializeIrpContextExtension.c)
 */

void __fastcall NtfsPostSpecial(__int64 a1, __int64 a2, __int64 (__fastcall *a3)(int), _QWORD *a4, int a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  char *v11; // rdi
  struct _WORK_QUEUE_ITEM *v12; // rbx
  __int128 *v13; // rcx
  __int128 v14; // xmm0
  __int64 **v15; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v17; // xmm0
  __int64 **v18; // rax
  char *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v19);
  NtfsSetIrpContextVcb((__int64)v19, a2);
  v9 = a5;
  *(_QWORD *)(v10 + 168) = a3;
  *(_QWORD *)(v10 + 72) = a4;
  *(_DWORD *)(v10 + 352) = v9;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 264));
  v11 = v19;
  v12 = (struct _WORK_QUEUE_ITEM *)(v19 + 112);
  memset(v19 + 112, 0, 0x20uLL);
  v12->List.Flink = 0LL;
  v12->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsSpecialDispatch;
  v12->Parameter = v11;
  if ( a1 && (v13 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v14 = *v13;
    *((_QWORD *)v11 + 10) = v11 + 88;
    *(_OWORD *)(v11 + 88) = v14;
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
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
    Template_pq((__int64)v13, &WORKITEM_QUEUE, *((const GUID **)v11 + 10), a4, v9);
  if ( a3 == NtfsConsolidateAllFileRecords )
  {
    NtfsInitializeIrpContextExtension((__int64)v11);
    **((_QWORD **)v11 + 55) = *a4;
    KeAcquireGuardedMutex(&stru_1C0074090);
    if ( dword_1C00740F8 >= (unsigned int)dword_1C00740FC )
    {
      v18 = (__int64 **)qword_1C00740D0;
      v12->List.Flink = (_LIST_ENTRY *)&qword_1C00740C8;
      v12->List.Blink = (_LIST_ENTRY *)v18;
      if ( *v18 != &qword_1C00740C8 )
        __fastfail(3u);
      *v18 = (__int64 *)v12;
      ++dword_1C0074100;
      qword_1C00740D0 = (__int64)v12;
    }
    else
    {
      ++dword_1C00740F8;
      ExQueueWorkItem(v12, DelayedWorkQueue);
    }
    KeReleaseGuardedMutex(&stru_1C0074090);
  }
  else
  {
    KeAcquireGuardedMutex(&NtfsScavengerLock);
    if ( NtfsScavengerRunning )
    {
      v15 = (__int64 **)qword_1C00739A8;
      v12->List.Flink = (_LIST_ENTRY *)&NtfsScavengerWorkList;
      v12->List.Blink = (_LIST_ENTRY *)v15;
      if ( *v15 != &NtfsScavengerWorkList )
        __fastfail(3u);
      *v15 = (__int64 *)v12;
      qword_1C00739A8 = (__int64)v12;
    }
    else
    {
      ExQueueWorkItem(v12, DelayedWorkQueue);
      NtfsScavengerRunning = 1;
    }
    KeReleaseGuardedMutex(&NtfsScavengerLock);
  }
}
