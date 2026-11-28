/*
 * XREFs of PciBus_PoFxIdle @ 0x1C0001A90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 760), a2, 5, 12, (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
  KeClearEvent((PRKEVENT)(a1 + 544));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFFEFF);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 752), v2);
}
