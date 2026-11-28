/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0004980
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 *     DispatchFdoQueryPower @ 0x1C0001D50 (DispatchFdoQueryPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C0001FF0 (CallbackFdoDeviceSetDx.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0002080 (CallbackFdoDeviceQueryPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0002140 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0002470 (CompletionFdoSystemSetPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0002790 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C00029E0 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0002DA0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0003A40 (DispatchPdoSetPower.c)
 *     IdleFinishCompletionWorker @ 0x1C00058C0 (IdleFinishCompletionWorker.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005E80 (CompleteAllFunctionIdleIrps.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006000 (ParentIdleNotificationRequestComplete.c)
 *     PdoIdleCancelComplete @ 0x1C0006740 (PdoIdleCancelComplete.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007DD8 (PretendToSubmitParentIdleIrp.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008C90 (CompleteFunctionIdleIrp.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000904C (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00091B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ParentResetOrCyclePort @ 0x1C000F17C (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000F950 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012070 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012560 (CompletePdoWaitWakeIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012710 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013010 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C0013BB0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C0026A28 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C002A090 (PdoInvokeIdleCallbackWorker.c)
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
