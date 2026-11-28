/*
 * XREFs of NtfsTelemetryPostVolumeInfo @ 0x1C00230A4
 * Callers:
 *     NtfsTelemetryMount @ 0x1C011D558 (NtfsTelemetryMount.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

void __fastcall NtfsTelemetryPostVolumeInfo(__int64 a1)
{
  char *v2; // rbx
  struct _WORK_QUEUE_ITEM *v3; // rdi
  char *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v4);
  if ( v4 )
  {
    NtfsSetIrpContextVcb((__int64)v4, a1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 272));
    v2 = v4;
    v3 = (struct _WORK_QUEUE_ITEM *)(v4 + 112);
    memset(v4 + 112, 0, 0x20uLL);
    v3->List.Flink = 0LL;
    v3->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsTelemetryVolumeInfoWorkItem;
    v3->Parameter = v2;
    ExQueueWorkItem(v3, DelayedWorkQueue);
  }
}
