/*
 * XREFs of PciBus_SxOn @ 0x1C000FE30
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x1C000F048 (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_SxOn(__int64 a1)
{
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFEFF);
  PciBus_GenericWakePower(a1, 0);
  return 20LL;
}
