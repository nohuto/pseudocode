/*
 * XREFs of TcpResumeConnectionOnListener @ 0x1C011E460
 * Callers:
 *     TcpTlListenerResumeConnection @ 0x1C011E9E0 (TcpTlListenerResumeConnection.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpDereferenceSynTcb @ 0x1C01148A0 (TcpDereferenceSynTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1C011E300 (TcpListenerRemovePendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0122EDC (TcpCompleteAcceptSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C01233C8 (TcpFindAndReferenceStandbySynTcb.c)
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  __int64 v3; // rbx
  KIRQL v4; // al
  __int64 v5; // rdi
  int v6; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( *(_BYTE *)(v3 + 128) )
    {
      *(_DWORD *)(v3 + 188) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)v3);
      }
      else
      {
        v5 = *(_QWORD *)(v3 + 32);
        v6 = *(_DWORD *)(v3 + 64);
        *(_BYTE *)(v3 + 130) &= ~4u;
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
        if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88)) == 1 )
        {
          RtlAcquireWriteLock(*(_QWORD *)(v3 + 88) + 8LL, &LockHandle);
          TcpListenerRemovePendingConnection(*(_QWORD *)(v3 + 88), v5, v6);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88));
        }
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
        TcpCloseSynTcb((PKSPIN_LOCK)v3);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
    }
    TcpDereferenceSynTcb(v3);
  }
  return 0LL;
}
