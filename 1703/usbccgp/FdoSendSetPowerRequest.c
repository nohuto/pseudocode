/*
 * XREFs of FdoSendSetPowerRequest @ 0x1C0002DA0
 * Callers:
 *     ParentSetD0 @ 0x1C0002210 (ParentSetD0.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002470 (CompletionFdoSystemSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006000 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0006350 (ParentIdleNotificationCallback.c)
 *     CallbackFdoWaitWake @ 0x1C0011E90 (CallbackFdoWaitWake.c)
 * Callees:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C0004A30 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     AllocateWorkerIfNeeded @ 0x1C0010F88 (AllocateWorkerIfNeeded.c)
 */

__int64 __fastcall FdoSendSetPowerRequest(
        POWER_STATE PowerState,
        void (__fastcall *CompletionFunction)(PDEVICE_OBJECT DeviceObject, UCHAR MinorFunction, POWER_STATE PowerState, PVOID Context, PIO_STATUS_BLOCK IoStatus),
        PVOID Context,
        __int64 a4)
{
  char SystemState; // bp
  KIRQL v9; // al
  int v10; // edx
  KIRQL v11; // r13
  NTSTATUS v12; // eax
  int v13; // edx
  unsigned __int32 v14; // esi
  int v16; // edx
  PIRP *Irp; // [rsp+28h] [rbp-30h]

  SystemState = 0;
  if ( PowerState.SystemState == PowerSystemWorking )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a4 + 344));
    v11 = v9;
    if ( *(_DWORD *)(a4 + 336) )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v9);
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a4 + 1368), v16, 3, 70, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
      return 2147483665LL;
    }
    *(POWER_STATE *)(a4 + 336) = PowerState;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_(
      *(_QWORD *)(a4 + 1368),
      v10,
      PowerState.SystemState + 2,
      PowerState.SystemState + 70,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
    KeResetEvent((PRKEVENT)(a4 + 312));
    *(_BYTE *)(a4 + 352) = PowerState.SystemState;
    KeReleaseSpinLock((PKSPIN_LOCK)(a4 + 344), v11);
    if ( !CompletionFunction )
    {
      UsbcAcquireRemoveLock(a4, 1601662800LL, gSetD0Tag);
      CompletionFunction = CallbackFdoDeviceSetD0;
      SystemState = PowerState.SystemState;
    }
  }
  v12 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a4 + 32),
          2u,
          PowerState,
          (PREQUEST_POWER_COMPLETE)CompletionFunction,
          Context,
          0LL);
  v14 = v12;
  if ( v12 != 259 )
  {
    LODWORD(Irp) = v12;
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a4 + 1368),
      v13,
      8,
      72,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      Irp);
    if ( PowerState.SystemState == PowerSystemWorking
      && (int)AllocateWorkerIfNeeded(a4, UnblockWorkBlockedOnPendingParentD0) < 0 )
    {
      UnblockWorkBlockedOnPendingParentD0((char *)a4);
    }
    if ( SystemState )
    {
      UsbcReleaseRemoveLock(a4, gSetD0Tag);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a4 + 200), gSetD0Tag, 0x20u);
    }
  }
  return v14;
}
