/*
 * XREFs of TcpCloseSynTcb @ 0x1C0122E3C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0048910 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpInspectConnectionOnListener @ 0x1C011E0C8 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C011E460 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0122EDC (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C0116E9C (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0123464 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C0123C28 (TcpShutdownSynTcb.c)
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
