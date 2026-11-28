/*
 * XREFs of TcpFlushTcbSend @ 0x1C00BCA4C
 * Callers:
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     TcpCompleteTcbSend @ 0x1C01197FC (TcpCompleteTcbSend.c)
 */

void __fastcall TcpFlushTcbSend(_DWORD *SpinLock, int a2, unsigned int a3)
{
  __int64 *v3; // r9
  KSPIN_LOCK v5; // rax
  KSPIN_LOCK v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = &v7;
  while ( *((_QWORD *)SpinLock + 36) )
  {
    v6 = *((_QWORD *)SpinLock + 36);
    *((_QWORD *)SpinLock + 36) = *(_QWORD *)v6;
    *(_DWORD *)(v6 + 56) = a2;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 60), 0xFFFFFFFF) == 1 )
    {
      *v3 = v6;
      v3 = (__int64 *)v6;
    }
  }
  *v3 = 0LL;
  v5 = *((_QWORD *)SpinLock + 2);
  *((_QWORD *)SpinLock + 37) = 0LL;
  *(_QWORD *)(*(_QWORD *)(v5 + 128) + ((unsigned __int64)a3 << 7) + 64) -= *((_QWORD *)SpinLock + 35);
  LODWORD(v5) = SpinLock[31];
  *((_QWORD *)SpinLock + 35) = 0LL;
  SpinLock[32] = v5;
  *((_QWORD *)SpinLock + 38) = 0LL;
  if ( v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCompleteTcbSend(v7);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
