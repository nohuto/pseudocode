/*
 * XREFs of sub_18016F8F0 @ 0x18016F8F0
 * Callers:
 *     sub_18015B3D0 @ 0x18015B3D0 (sub_18015B3D0.c)
 *     sub_1801605E0 @ 0x1801605E0 (sub_1801605E0.c)
 *     sub_180162280 @ 0x180162280 (sub_180162280.c)
 *     sub_1801669D0 @ 0x1801669D0 (sub_1801669D0.c)
 *     sub_18016CDF0 @ 0x18016CDF0 (sub_18016CDF0.c)
 *     sub_18016D180 @ 0x18016D180 (sub_18016D180.c)
 *     sub_18016D190 @ 0x18016D190 (sub_18016D190.c)
 *     sub_18016EEE0 @ 0x18016EEE0 (sub_18016EEE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016F8F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 92));
}
