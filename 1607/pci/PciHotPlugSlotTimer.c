/*
 * XREFs of PciHotPlugSlotTimer @ 0x1C0008D50
 * Callers:
 *     <none>
 * Callees:
 *     PciQueueHotPlugEvent @ 0x1C0001744 (PciQueueHotPlugEvent.c)
 *     PciProcessHotPlugQueues @ 0x1C0001C80 (PciProcessHotPlugQueues.c)
 */

void __fastcall PciHotPlugSlotTimer(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi

  v5 = ***(_QWORD ***)(DeferredContext + 16);
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, &File, 1u, 0x20u) >= 0
    && (int)PciQueueHotPlugEvent(DeferredContext, 12, 0LL, 0LL) >= 0 )
  {
    PciProcessHotPlugQueues(*(_QWORD *)(DeferredContext + 16));
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 24), 0LL, 0x20u);
  }
}
