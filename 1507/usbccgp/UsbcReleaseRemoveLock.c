/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0004750
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0001BB0 (CallbackFdoDeviceQueryPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0001C60 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0001D30 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0002070 (CallbackFdoDeviceSetDx.c)
 *     DispatchFdoQueryPower @ 0x1C00020F0 (DispatchFdoQueryPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0002490 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0002830 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     IdleFinishCompletionWorker @ 0x1C0005490 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005B60 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005D60 (CompleteAllFunctionIdleIrps.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007334 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C0007430 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C00084BC (CompleteFunctionIdleIrp.c)
 *     ParentResetOrCyclePort @ 0x1C000E118 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000E3F4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000E8D0 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0010E14 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011034 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C00112F8 (CompletePdoWaitWakeIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C00114A0 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C00119E0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0011D50 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C00127D0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C001FA68 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C0024A90 (PdoInvokeIdleCallbackWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbcReleaseRemoveLock(__int64 a1, __int64 a2)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r8
  _QWORD *v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v4 = (_QWORD **)(a1 + 232);
  v5 = *v4;
  if ( *v4 != v4 )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( v5[3] == a2 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == v4 )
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
}
