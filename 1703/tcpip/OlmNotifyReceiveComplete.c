/*
 * XREFs of OlmNotifyReceiveComplete @ 0x1C01250D0
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C00074F0 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpPushRequestReceive @ 0x1C012325C (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C012EA70 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C01265C0 (UpdateDecayingActivityLevel.c)
 */

void __fastcall OlmNotifyReceiveComplete(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3, KIRQL a4)
{
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v7; // rdi

  v4 = SpinLock[87];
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
