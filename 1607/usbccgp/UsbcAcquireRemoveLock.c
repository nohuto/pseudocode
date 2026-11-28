/*
 * XREFs of UsbcAcquireRemoveLock @ 0x1C00048C0
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0002CB0 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007C98 (PretendToSubmitParentIdleIrp.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0013714 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013A10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0013EDC (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C0013F88 (SubmitParentIdleIrp.c)
 * Callees:
 *     memset @ 0x1C0008B00 (memset.c)
 */

__int64 __fastcall UsbcAcquireRemoveLock(__int64 a1, int a2, void *a3)
{
  NTSTATUS v6; // edi
  char *PoolWithTag; // rax
  char *v8; // rbx
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, &File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x28uLL);
      *(_DWORD *)v8 = 1801678668;
      *((_DWORD *)v8 + 6) = a2;
      *((_QWORD *)v8 + 4) = a3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
      v9 = *(_QWORD **)(a1 + 240);
      v10 = v8 + 8;
      if ( *v9 != a1 + 232 )
        __fastfail(3u);
      *v10 = a1 + 232;
      *((_QWORD *)v8 + 2) = v9;
      *v9 = v10;
      *(_QWORD *)(a1 + 240) = v10;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v6;
}
