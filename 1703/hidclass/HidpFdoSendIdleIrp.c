/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C0017D80
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C0018CA0 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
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
      (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
      *(_QWORD *)a1);
    HIDSM_AddEvent((KSPIN_LOCK *)(a1 + 624), 2014);
  }
}
