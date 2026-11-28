/*
 * XREFs of CompletionForSuspendControlRequest @ 0x1C00114A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall CompletionForSuspendControlRequest(__int64 a1, _IRP *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _IRP *v6; // rsi
  int Status; // [rsp+30h] [rbp-18h]

  v3 = a3[48];
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = a2->IoStatus.Status;
  Status = a2->IoStatus.Status;
  WPP_RECORDER_SF_qd(a3[49], 4u, 3u, 0x53u, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a3[28], Status);
  v6 = *(_IRP **)(v3 + 96);
  if ( a2->IoStatus.Status < 0 && v6->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
    WPP_RECORDER_SF_qq(
      a3[49],
      2u,
      3u,
      0x54u,
      (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
      a3[28],
      *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(a2, 0);
  UsbcReleaseRemoveLock(a3[29], (__int64)SendSetFeatureControlRequestForFunctionSuspend);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3[29] + 200LL), SendSetFeatureControlRequestForFunctionSuspend, 0x20u);
  *(_QWORD *)(v3 + 96) = 0LL;
  PoStartNextPowerIrp(v6);
  v6->IoStatus.Status = 0;
  IofCompleteRequest(v6, 0);
  UsbcReleaseRemoveLock(a3[29], (__int64)v6);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3[29] + 200LL), v6, 0x20u);
  return 3221225494LL;
}
