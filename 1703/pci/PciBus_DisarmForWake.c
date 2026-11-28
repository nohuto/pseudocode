/*
 * XREFs of PciBus_DisarmForWake @ 0x1C001108C
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 *     PciBus_SetPower @ 0x1C0011C10 (PciBus_SetPower.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00133F0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C00137C0 (PciDevice_WaitWake.c)
 *     PciDevice_WakeTriggered @ 0x1C0013A08 (PciDevice_WakeTriggered.c)
 *     PciBus_RunDownWake @ 0x1C004CB7C (PciBus_RunDownWake.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C00099A4 (PciBus_WakeStateM.c)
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
    v3 = (KSPIN_LOCK *)(a1 + 480);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 480));
    v5 = --*(_WORD *)(a1 + 540);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      PciBus_WakeStateM(a1, 1, v6);
  }
}
