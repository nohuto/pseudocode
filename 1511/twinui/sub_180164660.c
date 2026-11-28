/*
 * XREFs of sub_180164660 @ 0x180164660
 * Callers:
 *     sub_180165160 @ 0x180165160 (sub_180165160.c)
 *     sub_18016DC30 @ 0x18016DC30 (sub_18016DC30.c)
 *     sub_18016F1D0 @ 0x18016F1D0 (sub_18016F1D0.c)
 *     sub_18016F1E0 @ 0x18016F1E0 (sub_18016F1E0.c)
 *     sub_180170DB0 @ 0x180170DB0 (sub_180170DB0.c)
 *     sub_180170DC0 @ 0x180170DC0 (sub_180170DC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180164660(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 60));
}
