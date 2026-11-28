/*
 * XREFs of OlmRecordOffloadOperationFailure @ 0x1C01267B8
 * Callers:
 *     TcpOffloadAbortRequestComplete @ 0x1C012F570 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C012F9B0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C01306A0 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C0130E40 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 */

void __fastcall OlmRecordOffloadOperationFailure(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  __int64 v2; // rsi

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 672) + 56LL);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 24));
  *(_DWORD *)(v2 + 352) = *(_DWORD *)(v2 + 72) - 1 + *(_DWORD *)(v2 + 128);
  *(_DWORD *)(v2 + 356) = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v2 + 24));
}
