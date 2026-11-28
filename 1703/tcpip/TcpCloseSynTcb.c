/*
 * XREFs of TcpCloseSynTcb @ 0x1C0128ADC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C004DAA4 (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0062150 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C0123908 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C0123D28 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0128B84 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C0117820 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011A654 (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0129258 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0129A84 (TcpShutdownSynTcb.c)
 */

__int64 __fastcall TcpCloseSynTcb(__int64 SpinLock, char a2, KIRQL a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  __int64 v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(SpinLock + 130) & 1) != 0 )
  {
    v6 = *(_RTL_DYNAMIC_HASH_TABLE **)(TcpGetAndWriteLockPartition(*(_QWORD *)(SpinLock + 56), &LockHandle) + 16);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
      v7 = v6 + 2;
    else
      v7 = v6 + 3;
    RtlRemoveEntryHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  TcpShutdownSynTcb(SpinLock, 0LL, 0LL);
  if ( a2 )
  {
    LOBYTE(v8) = 20;
    TcpSynTcbSend((unsigned __int16 *)SpinLock, v8, a3);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
  return TcpDereferenceSynTcb(SpinLock);
}
