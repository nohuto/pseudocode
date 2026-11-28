/*
 * XREFs of PciBus_PoFxIdle @ 0x1C0009E90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 728), a2, 5, 12, (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids);
  KeClearEvent((PRKEVENT)(a1 + 512));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 616), 0xFFFFFEFF);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 720), v2);
}
