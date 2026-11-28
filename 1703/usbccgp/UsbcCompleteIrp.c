/*
 * XREFs of UsbcCompleteIrp @ 0x1C0003180
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001460 (DispatchPdoInternalDeviceControl.c)
 *     DispatchPdoUrb @ 0x1C0001550 (DispatchPdoUrb.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C00061D0 (DispatchPdoIdleNotificationRequest.c)
 *     DispatchFdoDeviceControl @ 0x1C000ED68 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000EE4C (DispatchFdoInternalDeviceControl.c)
 *     DispatchPdoPnp @ 0x1C0021240 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 *     QueryParentDeviceRelations @ 0x1C0021990 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C0022560 (HandlePdoQueryInterface.c)
 *     StartParentFdo @ 0x1C0023930 (StartParentFdo.c)
 *     USBC_SystemControl @ 0x1C00269FC (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C0028814 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0028858 (USBC_DeviceControl.c)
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
