/*
 * XREFs of TcpInspectConnectionOnListener @ 0x1C011E0C8
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpInitializeTimerSynTcb @ 0x1C011E0A4 (TcpInitializeTimerSynTcb.c)
 *     TcpListenerAddPendingConnection @ 0x1C011E290 (TcpListenerAddPendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C0122E3C (TcpCloseSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01234CC (TcpInsertStandbySynTcb.c)
 */

__int64 __fastcall TcpInspectConnectionOnListener(PEX_RUNDOWN_REF RunRef, IN_ADDR *SpinLock)
{
  unsigned int v4; // r14d
  KSPIN_LOCK v6; // rax
  int v7; // ebx
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-59h] BYREF
  KSPIN_LOCK v10; // [rsp+48h] [rbp-41h] BYREF
  ULONG S_addr; // [rsp+50h] [rbp-39h]
  _BYTE *v12; // [rsp+58h] [rbp-31h]
  _BYTE *v13; // [rsp+60h] [rbp-29h]
  int v14; // [rsp+68h] [rbp-21h]
  _BYTE v15[32]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp+7h] BYREF

  SpinLock[16].S_un.S_addr = _InterlockedIncrement(&TcpInspectEventSerialNumber);
  v4 = 0;
  if ( (int)TcpInsertStandbySynTcb(SpinLock) >= 0 )
  {
    TcpInitializeTimerSynTcb((__int64)SpinLock);
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)&SpinLock[18].S_un.S_un_b.s_b1,
      (__int64)v15,
      **(const IN_ADDR ***)(*(_QWORD *)&SpinLock[20].S_un.S_un_b.s_b1 + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&SpinLock[20].S_un.S_un_b.s_b1 + 16LL) + 8LL),
      SpinLock[31].S_un.S_un_w.s_w1);
    InetSetSockAddr(
      *(_WORD *)(RunRef[5].Count + 24),
      RunRef[5].Count != *(_QWORD *)&SpinLock[18].S_un.S_un_b.s_b1,
      (__int64)v16,
      SpinLock + 26,
      SpinLock[30].S_un.S_addr,
      SpinLock[31].S_un.S_un_w.s_w2);
    v6 = *(_QWORD *)&SpinLock[8].S_un.S_un_b.s_b1;
    SpinLock[32].S_un.S_un_b.s_b3 |= 4u;
    v10 = v6;
    S_addr = SpinLock[16].S_un.S_addr;
    v12 = v15;
    v13 = v16;
    v14 = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->S_un.S_un_b.s_b1);
    if ( ExAcquireRundownProtection(RunRef) == 1 )
    {
      (*(void (__fastcall **)(ULONG_PTR, KSPIN_LOCK *))(RunRef[24].Count + 16))(RunRef[25].Count, &v10);
      if ( v14 != 2 )
      {
        RtlAcquireWriteLock((__int64)&RunRef[1], &LockHandle);
        v7 = TcpListenerAddPendingConnection(RunRef, v10, S_addr);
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
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->S_un.S_un_b.s_b1);
    if ( SpinLock[32].S_un.S_un_b.s_b1 == 1 )
    {
      v4 = v14;
      if ( v14 == 2 )
        SpinLock[32].S_un.S_un_b.s_b3 &= ~4u;
    }
    return v4;
  }
  else
  {
    TcpCloseSynTcb((PKSPIN_LOCK)&SpinLock->S_un.S_un_b.s_b1);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->S_un.S_un_b.s_b1);
    return 0LL;
  }
}
