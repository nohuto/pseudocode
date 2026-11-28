/*
 * XREFs of TcpRestartTimer @ 0x1C01272E8
 * Callers:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 * Callees:
 *     TcpTimerReschedule @ 0x1C0002A40 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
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
  RtlUpdateNextExpirationTick((int *)(a1 + 348), v6);
  *(_WORD *)(a1 + 8) |= 4u;
  TcpTimerReschedule(a1, v7);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v4);
}
