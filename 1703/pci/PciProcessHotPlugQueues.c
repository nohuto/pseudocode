/*
 * XREFs of PciProcessHotPlugQueues @ 0x1C0007E14
 * Callers:
 *     PciStartHotPlugController @ 0x1C00067F0 (PciStartHotPlugController.c)
 *     PciEnableDisableHotPlugInterrupts @ 0x1C00080C0 (PciEnableDisableHotPlugInterrupts.c)
 *     PciHotPlugSlotTimer @ 0x1C000A510 (PciHotPlugSlotTimer.c)
 *     PciDeviceEjectCallback @ 0x1C0016540 (PciDeviceEjectCallback.c)
 *     PciProcessHotPlugInterrupts @ 0x1C0016FA0 (PciProcessHotPlugInterrupts.c)
 *     PciHandleHotPlugDriverRemoval @ 0x1C004ED68 (PciHandleHotPlugDriverRemoval.c)
 * Callees:
 *     PciProcessControllerActionQueue @ 0x1C0007EF0 (PciProcessControllerActionQueue.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciProcessHotPlugEvent @ 0x1C0016E50 (PciProcessHotPlugEvent.c)
 */

void __fastcall PciProcessHotPlugQueues(__int64 a1)
{
  char v2; // si
  unsigned int i; // r15d
  char v4; // r12
  __int64 v5; // rbp
  __int64 **v6; // r14
  char v7; // al
  char v8; // cl
  __int64 *v9; // rbx
  __int64 v10; // rax
  void (__fastcall *v11)(__int64, __int64); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-40h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &v13);
  do
  {
    v2 = 0;
    for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
    {
      v4 = 0;
      v5 = 272LL * i + a1 + 232;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 56), &LockHandle);
      v6 = (__int64 **)(v5 + 40);
      while ( *v6 != (__int64 *)v6 && !*(_BYTE *)(v5 + 64) )
      {
        v9 = *v6;
        v4 = 1;
        v10 = **v6;
        if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v10 + 8) != v9 )
          __fastfail(3u);
        *v6 = (__int64 *)v10;
        *(_QWORD *)(v10 + 8) = v6;
        if ( (unsigned __int8)PciProcessHotPlugEvent(v5, v9) )
        {
          *(_BYTE *)(v5 + 64) = 1;
        }
        else
        {
          v11 = (void (__fastcall *)(__int64, __int64))v9[3];
          if ( v11 )
            v11(v5, v9[4]);
        }
        ExFreePoolWithTag(v9, 0x42696350u);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
        v2 = 1;
    }
    v7 = PciProcessControllerActionQueue(a1);
    v8 = v2;
    if ( v7 )
      v8 = 1;
  }
  while ( v8 );
  KeReleaseInStackQueuedSpinLock(&v13);
}
