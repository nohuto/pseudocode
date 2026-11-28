/*
 * XREFs of UsbcReleaseRemoveLock @ 0x1C0004820
 * Callers:
 *     USBC_Dispatch @ 0x1C0001000 (USBC_Dispatch.c)
 *     CallbackFdoDeviceQueryPower @ 0x1C0001D10 (CallbackFdoDeviceQueryPower.c)
 *     CompletionFdoSystemQueryPower @ 0x1C0001DC0 (CompletionFdoSystemQueryPower.c)
 *     CompletionFdoSystemSetPower @ 0x1C0001E90 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetDx @ 0x1C00021D0 (CallbackFdoDeviceSetDx.c)
 *     DispatchFdoQueryPower @ 0x1C0002250 (DispatchFdoQueryPower.c)
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C00025F0 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0002990 (CallbackFdoDeviceSetD0.c)
 *     FdoSendSetPowerRequest @ 0x1C0002CB0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     IdleFinishCompletionWorker @ 0x1C0005560 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005910 (ParentIdleNotificationRequestComplete.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005B10 (CompleteAllFunctionIdleIrps.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007C98 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C0007D90 (PdoIdleCancelComplete.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008594 (CompleteFunctionIdleIrp.c)
 *     ParentResetOrCyclePort @ 0x1C000F6D8 (ParentResetOrCyclePort.c)
 *     PrepareParentFDOForRemove @ 0x1C000F9B4 (PrepareParentFDOForRemove.c)
 *     CompletionPdoSelectInterface @ 0x1C000FE90 (CompletionPdoSelectInterface.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012574 (CancelRemoteWakeNotificationIrp.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0012794 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012A50 (CompletePdoWaitWakeIrp.c)
 *     CompletionForSuspendControlRequest @ 0x1C0012C00 (CompletionForSuspendControlRequest.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0013160 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013388 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00134EC (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013850 (ProcessWakeNotificationWorker.c)
 *     WaitWakeCancelComplete @ 0x1C00141A0 (WaitWakeCancelComplete.c)
 *     USBC_ParentSystemControl @ 0x1C00255C0 (USBC_ParentSystemControl.c)
 *     PdoInvokeIdleCallbackWorker @ 0x1C0029CB0 (PdoInvokeIdleCallbackWorker.c)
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
