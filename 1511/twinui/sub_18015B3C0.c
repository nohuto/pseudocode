/*
 * XREFs of sub_18015B3C0 @ 0x18015B3C0
 * Callers:
 *     sub_18015C810 @ 0x18015C810 (sub_18015C810.c)
 *     sub_180160980 @ 0x180160980 (sub_180160980.c)
 *     sub_180164510 @ 0x180164510 (sub_180164510.c)
 *     sub_18016E560 @ 0x18016E560 (sub_18016E560.c)
 *     sub_18016FB80 @ 0x18016FB80 (sub_18016FB80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015B3C0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
}
