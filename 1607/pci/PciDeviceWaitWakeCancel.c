/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x1C0011B50
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00060F0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0006190 (PciBus_PowerReference.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0008450 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_DisarmForWake @ 0x1C000F50C (PciBus_DisarmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C001199C (ExpressUpdateWakeControl.c)
 *     PciDisablePme @ 0x1C00122F8 (PciDisablePme.c)
 *     WPP_RECORDER_SF_Dqq @ 0x1C0012EF4 (WPP_RECORDER_SF_Dqq.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, int a3, int a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  __int64 v7; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 80) + 720LL), (_DWORD)a2, a3, a4);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1416));
  *(_QWORD *)(v4 + 1192) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1416), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1200), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 80), 7);
    PciDisablePme(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1200), 0);
    if ( PciDeviceSupportsNativeExpressPme(v4) )
      ExpressUpdateWakeControl(v4, 0);
    v7 = *(_QWORD *)(v4 + 80);
    if ( *(_QWORD *)(v7 + 96) )
      PciBus_DisarmForWake(v7);
    PciBus_PowerDereference(*(volatile signed __int32 **)(v4 + 80), 7);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}
