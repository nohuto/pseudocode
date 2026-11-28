/*
 * XREFs of FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x1C0011E90 (CallbackFdoWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C00135E0 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     IdleFinishCompletionWorker @ 0x1C00058C0 (IdleFinishCompletionWorker.c)
 *     AllocateWorker @ 0x1C0006810 (AllocateWorker.c)
 *     CheckParentWaitWake @ 0x1C0012180 (CheckParentWaitWake.c)
 */

void __fastcall FinishWaitWakeCompletionForFunctionSuspend(char *Context)
{
  KSPIN_LOCK *v1; // r14
  void *v3; // rdi
  char v4; // bp
  __int64 v5; // rsi
  KIRQL v6; // r15
  int v7; // edx
  void *v8; // rdx
  KIRQL v9; // r15
  int v10; // edx

  v1 = (KSPIN_LOCK *)(Context + 400);
  v3 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v7, 3, 24, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v8 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v8 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v3 = v8;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock(v1, v6);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v10 = *((_DWORD *)Context + 307);
  if ( (v10 & 0x20) != 0 )
  {
    v5 = *((_QWORD *)Context + 154);
    *((_QWORD *)Context + 154) = 0LL;
    v4 = 1;
    *((_DWORD *)Context + 307) = v10 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v9);
  if ( v4 && (int)AllocateWorker((__int64)Context, IdleFinishCompletionWorker, v5) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v5);
  CheckParentWaitWake((unsigned __int8 *)Context);
  if ( v3 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v3);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v3, 0x20u);
  }
}
