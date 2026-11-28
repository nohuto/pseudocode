/*
 * XREFs of PciHotPlugSlotTimer @ 0x1C0018340
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugQueues @ 0x1C0006B64 (PciProcessHotPlugQueues.c)
 *     PciQueueHotPlugEvent @ 0x1C0018FB4 (PciQueueHotPlugEvent.c)
 */

void __fastcall PciHotPlugSlotTimer(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi

  v5 = ***((_QWORD ***)DeferredContext + 2);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(*((_QWORD *)DeferredContext + 2));
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, 0x20u);
  }
}
