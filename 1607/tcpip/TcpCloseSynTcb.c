/*
 * XREFs of TcpCloseSynTcb @ 0x1C0129268
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C0004D80 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1C0124464 (TcpInspectConnectionOnListener.c)
 *     TcpResumeConnectionOnListener @ 0x1C0124860 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0129890 (TcpGetAndWriteLockPartition.c)
 *     TcpShutdownSynTcb @ 0x1C012A050 (TcpShutdownSynTcb.c)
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
