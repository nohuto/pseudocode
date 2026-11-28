/*
 * XREFs of CallbackFdoDeviceSetD0 @ 0x1C00029E0
 * Callers:
 *     <none>
 * Callees:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 */

void __fastcall CallbackFdoDeviceSetD0(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *v5; // rbx
  void *v6; // rcx

  v5 = (char *)DeviceObject->DeviceExtension + 8;
  WPP_RECORDER_SF_(
    *((_QWORD *)DeviceObject->DeviceExtension + 172),
    4,
    3,
    36,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v6 = v5;
  if ( KeGetCurrentIrql() )
  {
    if ( (int)AllocateWorker(v5, UnblockWorkBlockedOnPendingParentD0, 0LL) >= 0 )
      goto LABEL_3;
    v6 = v5;
  }
  UnblockWorkBlockedOnPendingParentD0(v6);
LABEL_3:
  UsbcReleaseRemoveLock(v5, gSetD0Tag);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), gSetD0Tag, 0x20u);
}
