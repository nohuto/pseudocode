/*
 * XREFs of CheckParentIdleDpc @ 0x1C0004B30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C000A700 (memset.c)
 */

void __fastcall CheckParentIdleDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v5; // edx
  int v6; // edx
  char *PoolWithTag; // rax
  char *v8; // rdi
  PVOID *v9; // rdx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  if ( !*((_DWORD *)DeferredContext + 246) )
  {
    KeClearEvent((PRKEVENT)DeferredContext + 32);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 171),
        v5,
        7,
        11,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(DeferredContext + 200), CheckParentIdleWorker, File, 1u, 0x20u) < 0 )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(
        *((_QWORD *)DeferredContext + 171),
        v6,
        8,
        12,
        (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
      KeSetEvent((PRKEVENT)DeferredContext + 32, 0, 0);
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0x28uLL, 0x43627355u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x28uLL);
        *(_DWORD *)v8 = 1801678668;
        *((_DWORD *)v8 + 6) = 1802661719;
        *((_QWORD *)v8 + 4) = CheckParentIdleWorker;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DeferredContext + 31, &LockHandle);
        v9 = (PVOID *)*((_QWORD *)DeferredContext + 30);
        v10 = v8 + 8;
        if ( *v9 != DeferredContext + 232 )
          __fastfail(3u);
        *v10 = DeferredContext + 232;
        *((_QWORD *)v8 + 2) = v9;
        *v9 = v10;
        *((_QWORD *)DeferredContext + 30) = v10;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      _InterlockedExchange((volatile __int32 *)DeferredContext + 246, 1);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeferredContext + 81),
        (PIO_WORKITEM_ROUTINE)CheckParentIdleWorker,
        CriticalWorkQueue,
        DeferredContext);
    }
  }
}
