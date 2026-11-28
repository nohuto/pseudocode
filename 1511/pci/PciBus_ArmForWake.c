/*
 * XREFs of PciBus_ArmForWake @ 0x1C0006A30
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x1C000ED30 (PciBusSystemPowerCompletion.c)
 *     PciDevice_WaitWake @ 0x1C0011CF0 (PciDevice_WaitWake.c)
 *     PciBus_Start @ 0x1C0036D40 (PciBus_Start.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0006AB0 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_ArmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  unsigned int v5; // esi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 480);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
    ++*(_WORD *)(a1 + 532);
    v5 = 7;
    if ( *(_WORD *)(a1 + 532) == 1 )
      v5 = 0;
    KeReleaseSpinLock(v3, v4);
    if ( v5 != 7 )
      PciBus_WakeStateM(a1, v5);
  }
}
