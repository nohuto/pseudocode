/*
 * XREFs of CompletionForSuspendControlRequest @ 0x1C0012710
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall CompletionForSuspendControlRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rdi
  _IRP *v6; // rsi
  int Status; // [rsp+30h] [rbp-18h]

  v3 = *(_QWORD *)(a3 + 384);
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = a2->IoStatus.Status;
  Status = a2->IoStatus.Status;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a3 + 392),
    4u,
    3u,
    0x53u,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
    *(_QWORD *)(a3 + 224),
    Status);
  v6 = *(_IRP **)(v3 + 96);
  if ( a2->IoStatus.Status < 0 && v6->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a3 + 392),
      2u,
      3u,
      0x54u,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *(_QWORD *)(a3 + 224),
      *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(a2, 0);
  UsbcReleaseRemoveLock(*(_QWORD *)(a3 + 232), (__int64)SendSetFeatureControlRequestForFunctionSuspend);
  IoReleaseRemoveLockEx(
    (PIO_REMOVE_LOCK)(*(_QWORD *)(a3 + 232) + 200LL),
    SendSetFeatureControlRequestForFunctionSuspend,
    0x20u);
  *(_QWORD *)(v3 + 96) = 0LL;
  PoStartNextPowerIrp(v6);
  v6->IoStatus.Status = 0;
  IofCompleteRequest(v6, 0);
  UsbcReleaseRemoveLock(*(_QWORD *)(a3 + 232), (__int64)v6);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a3 + 232) + 200LL), v6, 0x20u);
  KeSetEvent((PRKEVENT)(a3 + 416), 0, 0);
  return 3221225494LL;
}
