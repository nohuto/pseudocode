/*
 * XREFs of TcpSystemAbortTcb @ 0x1C0121478
 * Callers:
 *     TcpDeleteTcbWithSource @ 0x1C009190C (TcpDeleteTcbWithSource.c)
 *     TcpSystemAbortTcbWrapper @ 0x1C01214E0 (TcpSystemAbortTcbWrapper.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     OlmNotifySystemAbort @ 0x1C0125F90 (OlmNotifySystemAbort.c)
 */

void __fastcall TcpSystemAbortTcb(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  KSPIN_LOCK *v3; // rcx
  bool v4; // zf
  KIRQL v5; // di
  __int64 v6; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = *((unsigned int *)SpinLock + 29);
  v3 = SpinLock;
  v4 = (v6 & 4) == 0;
  v5 = v2;
  LOBYTE(v6) = v2;
  if ( !v4 )
  {
    if ( (unsigned int)OlmNotifySystemAbort(SpinLock, v6, 3221226049LL) )
      return;
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, 0xC0000241);
    LOBYTE(v6) = v5;
    v3 = SpinLock;
  }
  KeReleaseSpinLock(v3, v6);
}
