/*
 * XREFs of UsbcAcquireRemoveLock @ 0x1C00047F0
 * Callers:
 *     FdoSendSetPowerRequest @ 0x1C0002B50 (FdoSendSetPowerRequest.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007334 (PretendToSubmitParentIdleIrp.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x1C0011C10 (PrepareRemoteWakeNotificationIrp.c)
 *     SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0011F10 (SendSetFeatureControlRequestForFunctionSuspend.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C00123DC (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     SubmitParentIdleIrp @ 0x1C00125B8 (SubmitParentIdleIrp.c)
 * Callees:
 *     memset @ 0x1C0008A40 (memset.c)
 */

__int64 __fastcall UsbcAcquireRemoveLock(__int64 a1, int a2, void *a3)
{
  NTSTATUS v6; // edi
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // rbx
  _QWORD *v9; // rdx
  char *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a3, &File, 1u, 0x20u);
  if ( v6 >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x28uLL, 0x43627355u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x28uLL);
      *v8 = 1801678668;
      v8[6] = a2;
      *((_QWORD *)v8 + 4) = a3;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
      v9 = *(_QWORD **)(a1 + 240);
      v10 = (char *)(v8 + 2);
      *((_QWORD *)v8 + 1) = a1 + 232;
      *((_QWORD *)v8 + 2) = v9;
      if ( *v9 != a1 + 232 )
        __fastfail(3u);
      *v9 = v10;
      *(_QWORD *)(a1 + 240) = v10;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  return (unsigned int)v6;
}
