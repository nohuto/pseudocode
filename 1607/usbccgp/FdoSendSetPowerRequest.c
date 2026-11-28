/*
 * XREFs of FdoSendSetPowerRequest @ 0x1C0002CB0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0001E90 (CompletionFdoSystemSetPower.c)
 *     ParentSetD0 @ 0x1C0002404 (ParentSetD0.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005910 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 *     CallbackFdoWaitWake @ 0x1C0012390 (CallbackFdoWaitWake.c)
 * Callees:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A10 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C00048C0 (UsbcAcquireRemoveLock.c)
 *     AllocateWorkerIfNeeded @ 0x1C00114FC (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall FdoSendSetPowerRequest(
        POWER_STATE PowerState,
        void (__fastcall *CompletionFunction)(PDEVICE_OBJECT DeviceObject, UCHAR MinorFunction, POWER_STATE PowerState, PVOID Context),
        PVOID Context,
        __int64 a4)
{
  char v4; // si
  KIRQL v8; // al
  int v9; // edx
  KIRQL v10; // r12
  NTSTATUS v11; // eax
  int v12; // edx
  unsigned __int32 v13; // edi
  int v15; // edx
  PIRP *Irp; // [rsp+28h] [rbp-30h]
  POWER_STATE v17; // [rsp+60h] [rbp+8h]

  v17.SystemState = PowerState.SystemState;
  v4 = 0;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
    v10 = v8;
    if ( *(_DWORD *)(a4 + 336) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v8);
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a4 + 1376), v15, 3, 70, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      return 2147483665LL;
    }
    *(_DWORD *)(a4 + 336) = 1;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a4 + 1376), v9, 3, 71, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v10);
    if ( !CompletionFunction )
    {
      UsbcAcquireRemoveLock(a4, 1601662800LL, &gSetD0Tag);
      CompletionFunction = CallbackFdoDeviceSetD0;
      v4 = 1;
    }
    PowerState.SystemState = PowerSystemWorking;
  }
  v11 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a4 + 32),
          2u,
          PowerState,
          (PREQUEST_POWER_COMPLETE)CompletionFunction,
          Context,
          0LL);
  v13 = v11;
  if ( v11 != 259 )
  {
    LODWORD(Irp) = v11;
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a4 + 1376),
      v12,
      8,
      72,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      Irp);
    if ( v17.SystemState == PowerSystemWorking
      && (int)AllocateWorkerIfNeeded(a4, UnblockWorkBlockedOnPendingParentD0) < 0 )
    {
      UnblockWorkBlockedOnPendingParentD0((char *)a4);
    }
    if ( v4 )
    {
      UsbcReleaseRemoveLock(a4, &gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), &gSetD0Tag, 0x20u);
    }
  }
  return v13;
}
