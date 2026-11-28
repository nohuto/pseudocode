/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C0124464
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpInitializeTimerSynTcb @ 0x1C0124440 (TcpInitializeTimerSynTcb.c)
 *     TcpListenerAddPendingConnection @ 0x1C012462C (TcpListenerAddPendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01298F8 (TcpInsertStandbySynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(PEX_RUNDOWN_REF RunRef, __int64 SpinLock)
{
  unsigned int v4; // r14d
  KSPIN_LOCK v6; // rax
  int v7; // ebx
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  KSPIN_LOCK v10; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v11; // [rsp+50h] [rbp-39h]
  _BYTE *v12; // [rsp+58h] [rbp-31h]
  _BYTE *v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+68h] [rbp-21h]
  _BYTE v15[32]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp+7h] BYREF

  *(_DWORD *)(SpinLock + 64) = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  v4 = 0;
  if ( (int)TcpInsertStandbySynTcb(SpinLock) >= 0 )
  {
    TcpInitializeTimerSynTcb(SpinLock);
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v15,
      **(__int128 ***)(*(_QWORD *)(SpinLock + 80) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(SpinLock + 80) + 16LL) + 8LL),
      *(_WORD *)(SpinLock + 124));
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)(SpinLock + 72),
      (__int64)v16,
      (__int128 *)(SpinLock + 104),
      *(_DWORD *)(SpinLock + 120),
      *(_WORD *)(SpinLock + 126));
    v6 = *(_QWORD *)(SpinLock + 32);
    *(_BYTE *)(SpinLock + 130) |= 4u;
    v10 = v6;
    v11 = *(_DWORD *)(SpinLock + 64);
    v12 = v15;
    v13 = v16;
    v14 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      (*(void (__fastcall **)(ULONG_PTR, KSPIN_LOCK *))(RunRef[24].Count + 16))(RunRef[25].Count, &v10);
      if ( v14 != 2 )
      {
        RtlAcquireWriteLock((__int64)&RunRef[1], &LockHandle);
        v7 = TcpListenerAddPendingConnection(RunRef, v10, v11);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v8 = v14;
        if ( v7 < 0 )
          v8 = 2;
        v14 = v8;
      }
      ExReleaseRundownProtection(RunRef);
    }
    else
    {
      v14 = 2;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    if ( *(_BYTE *)(SpinLock + 128) == 1 )
    {
      v4 = v14;
      if ( v14 == 2 )
        *(_BYTE *)(SpinLock + 130) &= ~4u;
    }
    return v4;
  }
  else
  {
    TcpCloseSynTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    return 0LL;
  }
}
