/*
 * XREFs of PciHandleHotPlugDriverRemoval @ 0x1C004ED68
 * Callers:
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciDevice_Eject @ 0x1C004D260 (PciDevice_Eject.c)
 * Callees:
 *     PciQueueHotPlugEvent @ 0x1C000176C (PciQueueHotPlugEvent.c)
 *     PciProcessHotPlugQueues @ 0x1C0007E14 (PciProcessHotPlugQueues.c)
 */

int __fastcall PciHandleHotPlugDriverRemoval(__int64 a1)
{
  __int64 v2; // rdi
  int result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = ***(_QWORD ***)(a1 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 24), 0LL, &File, 1u, 0x20u);
  if ( result >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    result = PciQueueHotPlugEvent(a1, 10, (__int64)PciSetHotPlugEventCallback, (__int64)&Event);
    if ( result >= 0 )
    {
      PciProcessHotPlugQueues(*(_QWORD *)(a1 + 16));
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 24), 0LL, 0x20u);
      return 0;
    }
  }
  return result;
}
