/*
 * XREFs of UsbcForwardIrp @ 0x1C0004830
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchPdoInternalDeviceControl @ 0x1C0001460 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoDeviceControl @ 0x1C000ED68 (DispatchFdoDeviceControl.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000EE4C (DispatchFdoInternalDeviceControl.c)
 *     QueryParentDeviceRelations @ 0x1C0021990 (QueryParentDeviceRelations.c)
 *     HandlePdoQueryInterface @ 0x1C0022560 (HandlePdoQueryInterface.c)
 *     USBC_ParentSystemControl @ 0x1C0026A28 (USBC_ParentSystemControl.c)
 *     USBC_Create @ 0x1C0028814 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C0028858 (USBC_DeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UsbcForwardIrp(__int64 a1, _DEVICE_OBJECT *a2, _IRP *a3)
{
  unsigned __int32 v5; // esi
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // r8
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  ++a3->CurrentLocation;
  ++a3->Tail.Overlay.CurrentStackLocation;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = IofCallDriver(a2, a3);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v6 = *(_QWORD **)(a1 + 232);
  if ( v6 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v7 = v6 - 1;
      if ( (_IRP *)v6[3] == a3 )
        break;
      v6 = (_QWORD *)*v6;
      if ( v6 == (_QWORD *)(a1 + 232) )
        goto LABEL_6;
    }
    v8 = (_QWORD *)*v6;
    v9 = v6;
    v10 = (_QWORD *)v7[2];
    if ( (_QWORD *)v8[1] != v7 + 1 || (_QWORD *)*v10 != v9 )
      __fastfail(3u);
    *v10 = v8;
    v8[1] = v10;
    ExFreePoolWithTag(v7, 0x43627355u);
  }
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, 0x20u);
  return v5;
}
