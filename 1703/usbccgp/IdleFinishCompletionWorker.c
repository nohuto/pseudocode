/*
 * XREFs of IdleFinishCompletionWorker @ 0x1C00058C0
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A60 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C001229C (CompleteAllPdoWaitWakeIrps.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0012C80 (FinishWaitWakeCompletionForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     CompleteAllFunctionIdleIrps @ 0x1C0005E80 (CompleteAllFunctionIdleIrps.c)
 */

void __fastcall IdleFinishCompletionWorker(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  KIRQL v5; // r14
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1362) || *(_DWORD *)(a1 + 576) == 2 )
    CompleteAllFunctionIdleIrps(a1, *(unsigned int *)(a2 + 8));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v7 = 0;
  v6 = *(_DWORD *)(a1 + 688);
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x37u,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    v6,
    v7);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 0;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  UsbcReleaseRemoveLock(a1, (__int64)v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
