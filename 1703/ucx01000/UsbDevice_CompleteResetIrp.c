/*
 * XREFs of UsbDevice_CompleteResetIrp @ 0x1C00091B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 */

void __fastcall UsbDevice_CompleteResetIrp(__int64 a1)
{
  KIRQL v2; // al
  _IRP *v3; // rdi

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 448LL));
  if ( *(_BYTE *)(a1 + 392) == 1 && !*(_BYTE *)(a1 + 391) )
    *(_BYTE *)(a1 + 391) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 24) + 448LL), v2);
  v3 = *(_IRP **)(a1 + 376);
  *(_QWORD *)(a1 + 376) = 0LL;
  v3->IoStatus.Status = 0;
  v3->IoStatus.Information = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x24u,
      (__int64)&WPP_e3b3aedf7bb031f204d049d01b55d88d_Traceguids,
      v3);
  IofCompleteRequest(v3, 0);
}
