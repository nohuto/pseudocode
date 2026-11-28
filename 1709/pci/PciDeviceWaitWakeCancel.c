/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x1C0014B40
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0009A24 (PciDeviceSupportsNativeExpressPme.c)
 *     PciStallBetweenPmcsrWrites @ 0x1C000AB00 (PciStallBetweenPmcsrWrites.c)
 *     PciBus_DisarmForWake @ 0x1C00124EC (PciBus_DisarmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C00149AC (ExpressUpdateWakeControl.c)
 *     PciDisablePme @ 0x1C0015344 (PciDisablePme.c)
 *     WPP_RECORDER_SF_Dqq @ 0x1C00161DC (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 80) + 760LL), (_DWORD)a2, a3, a4);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1424));
  *(_QWORD *)(v4 + 1192) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1424), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1200), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 80), 7, v7, v8);
    PciDisablePme(v4);
    if ( (*(_QWORD *)(v4 + 1456) & 0x8000000000000LL) != 0 )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1200), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0);
    v9 = *(_QWORD *)(v4 + 80);
    if ( *(_QWORD *)(v9 + 96) )
      PciBus_DisarmForWake(v9);
    PciBus_PowerDereference(*(volatile signed __int32 **)(v4 + 80), 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
