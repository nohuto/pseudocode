/*
 * XREFs of TcpResumeLoopbackTcbSend @ 0x1C00AB144
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 */

void __fastcall TcpResumeLoopbackTcbSend(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rdi
  __int16 v3; // ax

  v1 = SpinLock[4];
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v1);
  v3 = *(_WORD *)(v1 + 120);
  if ( (v3 & 1) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
    goto LABEL_6;
  }
  *(_WORD *)(v1 + 610) |= 0x10u;
  if ( (v3 & 2) != 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
  else
    TcpLoopbackTcbSend((int *)v1, 2u);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_WORD *)SpinLock + 305) |= 0x10u;
  if ( (SpinLock[15] & 2) == 0 )
  {
    TcpLoopbackTcbSend((int *)SpinLock, 2u);
LABEL_6:
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
