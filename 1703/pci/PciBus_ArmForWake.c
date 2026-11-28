/*
 * XREFs of PciBus_ArmForWake @ 0x1C0009934
 * Callers:
 *     PciBusSystemPowerCompletion @ 0x1C0010DF0 (PciBusSystemPowerCompletion.c)
 *     PciDevice_WaitWake @ 0x1C00137C0 (PciDevice_WaitWake.c)
 *     PciBus_Start @ 0x1C0039630 (PciBus_Start.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00099A4 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_ArmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 480);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
    v5 = ++*(_WORD *)(a1 + 540);
    KeReleaseSpinLock(v3, v4);
    if ( v5 == 1 )
      PciBus_WakeStateM(a1, 0LL);
  }
}
