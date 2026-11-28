/*
 * XREFs of OlmNotifyReceiveComplete @ 0x1C0125D0C
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C005D850 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C0123DD0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C01306A0 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C01271B4 (UpdateDecayingActivityLevel.c)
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
