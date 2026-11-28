/*
 * XREFs of TcpRestartTimer @ 0x1C0126700
 * Callers:
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 * Callees:
 *     RtlUpdateNextExpirationTick @ 0x1C0049200 (RtlUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x1C00604BC (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpRestartTimer(__int64 a1, unsigned int a2)
{
  int v4; // edi
  KIRQL v5; // si
  unsigned __int64 MicrosecondCount; // rax
  int v7; // r10d

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  if ( (unsigned int)(MicrosecondCount / 0x3E8) != -1 )
    v4 = MicrosecondCount / 0x3E8 + 1;
  RtlUpdateNextExpirationTick((int *)(a1 + 348), v4);
  *(_WORD *)(a1 + 8) |= 4u;
  TcpTimerReschedule(a1, v7);
  KeReleaseSpinLock((PKSPIN_LOCK)a1, v5);
}
