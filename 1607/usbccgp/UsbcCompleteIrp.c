/*
 * XREFs of UsbcCompleteIrp @ 0x1C0003080
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001530 (DispatchPdoUrb.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005C80 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchFdoDeviceControl @ 0x1C000F2B8 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000F398 (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoPnp @ 0x1C0020200 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0020710 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0020950 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C00211B0 (HandlePdoQueryInterface.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     USBC_SystemControl @ 0x1C002559C (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C00282CC (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0028308 (USBC_DeviceControl.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcCompleteIrp(__int64 a1, int a2, _IRP *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  a3->IoStatus.Status = a2;
  IofCompleteRequest(a3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v5 = *(_QWORD **)(a1 + 232);
  if ( v5 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( (_IRP *)v5[3] == a3 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)(a1 + 232) )
        goto LABEL_6;
    }
    v7 = (_QWORD *)*v5;
    v8 = (_QWORD *)v6[2];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    ExFreePoolWithTag(v6, 0x43627355u);
  }
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
}
