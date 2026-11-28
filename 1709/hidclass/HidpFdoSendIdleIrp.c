/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C0018570
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C00194A0 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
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
      *(_QWORD *)(a1 + 600),
      v2,
      9,
      14,
      (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
      *(_QWORD *)a1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 632), 2014);
  }
}
