/*
 * XREFs of PciBus_PoFxActive @ 0x1C000F630
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxActive(__int64 a1)
{
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), 4, 5, 11, (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids);
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x100u);
  KeSetEvent((PRKEVENT)(a1 + 504), 0, 0);
  return PciBus_SignalWorkerRetireD0Irps(a1);
}
