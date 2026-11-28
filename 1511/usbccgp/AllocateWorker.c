/*
 * XREFs of AllocateWorker @ 0x1C00073C0
 * Callers:
 *     CompletionFdoSystemSetPower @ 0x1C0001D30 (CompletionFdoSystemSetPower.c)
 *     CallbackFdoDeviceSetD0 @ 0x1C0002830 (CallbackFdoDeviceSetD0.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005A20 (ParentIdleNotificationRequestComplete.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C0005D90 (DispatchPdoIdleNotificationRequest.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C00071F4 (PretendToSubmitParentIdleIrp.c)
 *     PdoIdleCancelComplete @ 0x1C00072F0 (PdoIdleCancelComplete.c)
 *     AllocateWorkerIfNeeded @ 0x1C000FD74 (AllocateWorkerIfNeeded.c)
 *     CallbackFdoWaitWake @ 0x1C0010C00 (CallbackFdoWaitWake.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0011004 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C00119B0 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     memset @ 0x1C0008900 (memset.c)
 */

__int64 __fastcall AllocateWorker(__int64 a1, void *a2, __int64 a3)
{
  _QWORD *PoolWithTag; // rax
  int v7; // edx
  _QWORD *v8; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v10; // rbp
  NTSTATUS v11; // edi
  _DWORD *v12; // rax
  _DWORD *v13; // r14
  _QWORD *v14; // r8
  char *v15; // rax
  int v17; // edx
  int v18; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x28uLL, 0x43627355u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x28uLL);
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 32));
    v10 = WorkItem;
    if ( WorkItem )
    {
      v8[2] = a2;
      v8[3] = WorkItem;
      v8[4] = a3;
      v8[1] = a1;
      *(_DWORD *)v8 = 1802661719;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qq(
          *(_QWORD *)(a1 + 1368),
          5u,
          3u,
          0x33u,
          (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
          a2,
          a3);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v11 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, &File, 1u, 0x20u);
      if ( v11 >= 0 )
      {
        v12 = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x28uLL, 0x43627355u);
        v13 = v12;
        if ( v12 )
        {
          memset(v12, 0, 0x28uLL);
          *v13 = 1801678668;
          v13[6] = 1802661719;
          *((_QWORD *)v13 + 4) = a2;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
          v14 = *(_QWORD **)(a1 + 240);
          v15 = (char *)(v13 + 2);
          *((_QWORD *)v13 + 1) = a1 + 232;
          *((_QWORD *)v13 + 2) = v14;
          if ( *v14 != a1 + 232 )
            __fastfail(3u);
          *v14 = v15;
          *(_QWORD *)(a1 + 240) = v15;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      if ( v11 < 0 )
      {
        ExFreePoolWithTag(v8, 0x43627355u);
        IoFreeWorkItem(v10);
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v18, 8, 52, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
      }
      else
      {
        IoQueueWorkItem(v10, UsbcWorkerFunction, CriticalWorkQueue, v8);
      }
    }
    else
    {
      v11 = -1073741670;
      ExFreePoolWithTag(v8, 0x43627355u);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 50, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    }
    return (unsigned int)v11;
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 49, (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
    return 3221225626LL;
  }
}
