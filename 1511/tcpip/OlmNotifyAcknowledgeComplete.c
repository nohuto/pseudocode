/*
 * XREFs of OlmNotifyAcknowledgeComplete @ 0x1C011F434
 * Callers:
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012A750 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     DoStateBasedProcessing @ 0x1C011EA18 (DoStateBasedProcessing.c)
 *     UpdateDecayingActivityLevel @ 0x1C0120E28 (UpdateDecayingActivityLevel.c)
 */

void __fastcall OlmNotifyAcknowledgeComplete(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  KSPIN_LOCK v3; // rbx
  KSPIN_LOCK *v6; // rdi

  v3 = SpinLock[84];
  v6 = SpinLock;
  if ( v3 && (*(_DWORD *)(v3 + 80) & 2) == 0 )
  {
    *(_QWORD *)(v3 + 112) -= a2;
    UpdateDecayingActivityLevel(v3);
    *(_QWORD *)(v3 + 120) += a2;
    if ( (unsigned int)DoStateBasedProcessing((__int64 *)v3, a3) == 2 )
      return;
    SpinLock = v6;
  }
  KeReleaseSpinLock(SpinLock, a3);
}
