/*
 * XREFs of PciProcessHotPlugQueues @ 0x1C0006B64
 * Callers:
 *     PciStartHotPlugController @ 0x1C00056F4 (PciStartHotPlugController.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0006EC0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciDeviceEjectCallback @ 0x1C00180B0 (PciDeviceEjectCallback.c)
 *     PciHotPlugSlotTimer @ 0x1C0018340 (PciHotPlugSlotTimer.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0018C58 (PciProcessHotPlugInterrupts.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C0050E38 (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1C0006C04 (PciProcessControllerActionQueue.c)
 *     PciProcessSlotEventQueue @ 0x1C0006E00 (PciProcessSlotEventQueue.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // di
  unsigned int i; // esi
  char v4; // al
  char v5; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      if ( (unsigned __int8)PciProcessSlotEventQueue(a1 + 272LL * i + 232) )
        v2 = 1;
    }
    v4 = PciProcessControllerActionQueue(a1);
    v5 = v2;
    if ( v4 )
      v5 = 1;
  }
  while ( v5 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
