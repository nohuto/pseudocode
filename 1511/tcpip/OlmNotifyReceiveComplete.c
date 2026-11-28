/*
 * XREFs of OlmNotifyReceiveComplete @ 0x1C011F73C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00446C0 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpFlushTcbDelivery @ 0x1C011D158 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C011DA30 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C0120E28 (UpdateDecayingActivityLevel.c)
 */

void __fastcall OlmNotifyReceiveComplete(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3, KIRQL a4)
{
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v7; // rdi

  v4 = SpinLock[84];
  v7 = SpinLock;
  if ( v4 && (*(_DWORD *)(v4 + 80) & 2) == 0 )
  {
    *(_QWORD *)(v4 + 112) -= a2;
    UpdateDecayingActivityLevel(v4);
    *(_QWORD *)(v4 + 120) += a3;
    if ( (unsigned int)DoStateBasedProcessing((__int64 *)v4, a4) == 2 )
      return;
    SpinLock = v7;
  }
  KeReleaseSpinLock(SpinLock, a4);
}
