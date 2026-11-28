/*
 * XREFs of NtfsSetupDeveloperModeDetection @ 0x1C012FAA8
 * Callers:
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

void NtfsSetupDeveloperModeDetection()
{
  struct _WORK_QUEUE_ITEM *PoolWithTag; // rax
  struct _WORK_QUEUE_ITEM *v1; // rbx

  if ( (dword_1C007F1D0 & 0x4000) == 0 && !(unsigned __int8)FsRtlIsMobileOS() )
  {
    PoolWithTag = (struct _WORK_QUEUE_ITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x4A66744Eu);
    v1 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x50uLL);
      v1->List.Flink = 0LL;
      v1->WorkerRoutine = (PWORKER_THREAD_ROUTINE)NtfsWatchForDeveloperModePresence;
      v1->Parameter = v1;
      ExQueueWorkItem(v1, DelayedWorkQueue);
    }
    else
    {
      dword_1C007F1D0 &= ~0x20000000u;
    }
  }
}
