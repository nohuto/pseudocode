/*
 * XREFs of PciBus_PoFxIdle @ 0x1C00084C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 720), a2, 5, 12, (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids);
  KeClearEvent((PRKEVENT)(a1 + 504));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFEFF);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 712), v2);
}
