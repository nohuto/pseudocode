/*
 * XREFs of CancelRemoteWakeNotificationIrp @ 0x1C0012574
 * Callers:
 *     DispatchPdoSetPower @ 0x1C0003A00 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0012794 (CompleteAllPdoWaitWakeIrps.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012A50 (CompletePdoWaitWakeIrp.c)
 *     WaitWakeCancelComplete @ 0x1C00141A0 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010E28 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall CancelRemoteWakeNotificationIrp(_QWORD *a1, _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // al

  v2 = a1[48];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( *(_BYTE *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 48) = a2;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    WPP_RECORDER_SF_qq(
      a1[49],
      4u,
      3u,
      0x49u,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      a1[28],
      *(_QWORD *)(v2 + 40));
    IoCancelIrp(*(PIRP *)(v2 + 40));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    WPP_RECORDER_SF_qqd(
      a1[49],
      4u,
      3u,
      0x4Au,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      a2,
      a1[28],
      a2->IoStatus.Status);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a1[29], (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1[29] + 200LL), a2, 0x20u);
  }
}
