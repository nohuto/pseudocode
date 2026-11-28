/*
 * XREFs of PciBus_PoFxActive @ 0x1C0012630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1C0012978 (PciBus_ProcessDeferredPmeEvents.c)
 *     PciBus_SignalWorkerRetireD0Irps @ 0x1C00133E8 (PciBus_SignalWorkerRetireD0Irps.c)
 */

void __fastcall PciBus_PoFxActive(__int64 a1)
{
  KIRQL v2; // di
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 **v5; // r8

  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), 4, 5, 11, (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
  _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x100u);
  KeSetEvent((PRKEVENT)(a1 + 544), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciBus_SignalWorkerRetireD0Irps(a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL));
  if ( (*(_DWORD *)(a1 + 648) & 0x10000000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x10000000u);
    v3 = (__int64 *)(a1 + 480);
    v4 = *(_QWORD *)(a1 + 88) + 1216LL;
    v5 = *(__int64 ***)(*(_QWORD *)(a1 + 88) + 1224LL);
    if ( *v5 != (__int64 *)v4 )
      __fastfail(3u);
    *v3 = v4;
    *(_QWORD *)(a1 + 488) = v5;
    *v5 = v3;
    *(_QWORD *)(v4 + 8) = v3;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 88) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 88) + 1256LL), v2);
}
