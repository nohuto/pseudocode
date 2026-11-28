/*
 * XREFs of PciBus_DisarmForWake @ 0x1C00124EC
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciBus_SetPower @ 0x1C0013240 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C0014F30 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0015184 (PciDevice_WakeTriggered.c)
 *     PciBus_RunDownWake @ 0x1C004EC0C (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_DisarmForWake(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx
  int v6; // r8d

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 512);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 512));
    v5 = --*(_WORD *)(a1 + 572);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      PciBus_WakeStateM(a1, 1, v6);
  }
}
