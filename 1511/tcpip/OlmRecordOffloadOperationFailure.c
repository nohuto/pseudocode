/*
 * XREFs of OlmRecordOffloadOperationFailure @ 0x1C0120424
 * Callers:
 *     TcpOffloadAbortRequestComplete @ 0x1C0128E80 (TcpOffloadAbortRequestComplete.c)
 *     TcpOffloadDisconnectRequestComplete @ 0x1C01292C0 (TcpOffloadDisconnectRequestComplete.c)
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 *     TcpOffloadSendRequestComplete @ 0x1C012A750 (TcpOffloadSendRequestComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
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
