/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C0014170
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C0014B00 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoSendIdleIrp(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 360), -1073741637);
    IoQueueWorkItem(WorkItem, HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 592),
      v2,
      9,
      14,
      (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
      *(_QWORD *)a1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 608), 2014);
  }
}
