/*
 * XREFs of PciHandleHotPlugDriverRemoval @ 0x1C004BDD4
 * Callers:
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciDevice_Eject @ 0x1C004A3D0 (PciDevice_Eject.c)
 * Callees:
 *     PciQueueHotPlugEvent @ 0x1C0001744 (PciQueueHotPlugEvent.c)
 *     PciProcessHotPlugQueues @ 0x1C0001C80 (PciProcessHotPlugQueues.c)
 */

int __fastcall PciHandleHotPlugDriverRemoval(__int64 a1)
{
  __int64 v2; // rdi
  int result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v2 = ***(_QWORD ***)(a1 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 24), 0LL, &byte_1C003F6D0, 1u, 0x20u);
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
