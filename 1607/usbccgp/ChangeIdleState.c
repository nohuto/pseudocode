/*
 * XREFs of ChangeIdleState @ 0x1C0005DF0
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0003220 (CheckParentIdleWorker.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     IdleFinishCompletionWorker @ 0x1C0005560 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0005910 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C0005EE0 (ParentIdleNotificationCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C0004450 (WPP_RECORDER_SF_qLL.c)
 */

void __fastcall ChangeIdleState(__int64 a1, int a2, char a3)
{
  KIRQL v3; // bp

  v3 = 0;
  if ( a3 )
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  WPP_RECORDER_SF_qLL(
    *(_QWORD *)(a1 + 1376),
    4u,
    7u,
    0x37u,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32),
    *(_DWORD *)(a1 + 688),
    a2);
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    if ( a2 == 5 )
      KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = a2;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = a2;
  if ( a3 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v3);
}
