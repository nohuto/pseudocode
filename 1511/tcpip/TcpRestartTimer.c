/*
 * XREFs of TcpRestartTimer @ 0x1C0120F5C
 * Callers:
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C0060260 (TcpTimerReschedule.c)
 */

void __fastcall TcpRestartTimer(__int64 a1, unsigned int a2)
{
  KIRQL v4; // di
  unsigned __int64 MicrosecondCount; // rax
  int v6; // edx
  int v7; // r10d

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  v6 = MicrosecondCount / 0x3E8 + 1;
  if ( (unsigned int)(MicrosecondCount / 0x3E8) == -1 )
    v6 = 1;
  RtlUpdateNextExpirationTick((int *)(a1 + 324), v6);
  *(_WORD *)(a1 + 8) |= 4u;
  TcpTimerReschedule(a1, v7);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v4);
}
