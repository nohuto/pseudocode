/*
 * XREFs of PciBus_SignalWorkerRetireD0Irps @ 0x1C0011DA0
 * Callers:
 *     PciBus_PoFxActive @ 0x1C00111D0 (PciBus_PoFxActive.c)
 *     PciBus_S0D0 @ 0x1C0011870 (PciBus_S0D0.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 */

void __fastcall PciBus_SignalWorkerRetireD0Irps(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 496);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 496));
  if ( (*(_DWORD *)(a1 + 616) & 0x400) != 0
    || IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 24), (PVOID)0x74523044, &File, 1u, 0x20u) < 0 )
  {
    KeReleaseSpinLock(v1, v3);
  }
  else
  {
    PciBus_PowerReference(a1, 8);
    _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x400u);
    KeReleaseSpinLock(v1, v3);
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 88) + 1184LL),
      (PLIST_ENTRY)(a1 + 464),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1224LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1352LL), 0, 0);
  }
}
