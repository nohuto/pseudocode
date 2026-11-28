/*
 * XREFs of PciBus_DisarmForWake @ 0x1C000F50C
 * Callers:
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 *     PciBus_SetPower @ 0x1C0010010 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0011B50 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C0011F10 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0012154 (PciDevice_WakeTriggered.c)
 *     PciBus_RunDownWake @ 0x1C0049CAC (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0007200 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  int v5; // esi
  int v7; // r8d

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 480);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
    v5 = 7;
    if ( (*(_WORD *)(a1 + 532))-- == 1 )
      v5 = 1;
    KeReleaseSpinLock(v3, v4);
    if ( v5 != 7 )
      PciBus_WakeStateM(a1, v5, v7);
  }
}
