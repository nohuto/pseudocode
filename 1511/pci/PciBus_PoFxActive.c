/*
 * XREFs of PciBus_PoFxActive @ 0x1C000F100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxActive(__int64 a1)
{
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), 4, 5, 11, (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids);
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x100u);
  KeSetEvent((PRKEVENT)(a1 + 504), 0, 0);
  return PciBus_SignalWorkerRetireD0Irps(a1);
}
