/*
 * XREFs of PciBus_PoFxActive @ 0x1C00111D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxActive(__int64 a1)
{
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), 4, 5, 11, (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids);
  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x100u);
  KeSetEvent((PRKEVENT)(a1 + 512), 0, 0);
  return PciBus_SignalWorkerRetireD0Irps(a1);
}
