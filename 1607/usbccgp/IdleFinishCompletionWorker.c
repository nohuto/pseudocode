/*
 * XREFs of IdleFinishCompletionWorker @ 0x1C0005560
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A10 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0012794 (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0013160 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005B10 (CompleteAllFunctionIdleIrps.c)
 *     ChangeIdleState @ 0x1C0005DF0 (ChangeIdleState.c)
 */

void __fastcall IdleFinishCompletionWorker(__int64 a1, __int64 a2)
{
  void *v3; // rsi

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1370) || *(_DWORD *)(a1 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a1, *(unsigned int *)(a2 + 8));
  ChangeIdleState(a1, 0LL);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  UsbcReleaseRemoveLock(a1, (__int64)v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
