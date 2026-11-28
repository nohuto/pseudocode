/*
 * XREFs of sub_18015E160 @ 0x18015E160
 * Callers:
 *     sub_18015B2D0 @ 0x18015B2D0 (sub_18015B2D0.c)
 *     sub_18015B2E0 @ 0x18015B2E0 (sub_18015B2E0.c)
 *     sub_18015B7F0 @ 0x18015B7F0 (sub_18015B7F0.c)
 *     sub_18015E170 @ 0x18015E170 (sub_18015E170.c)
 *     sub_180163310 @ 0x180163310 (sub_180163310.c)
 *     sub_180163320 @ 0x180163320 (sub_180163320.c)
 *     sub_180163330 @ 0x180163330 (sub_180163330.c)
 *     sub_18016CD70 @ 0x18016CD70 (sub_18016CD70.c)
 *     sub_18016D040 @ 0x18016D040 (sub_18016D040.c)
 *     sub_18016E240 @ 0x18016E240 (sub_18016E240.c)
 *     sub_18016E250 @ 0x18016E250 (sub_18016E250.c)
 *     sub_18016E260 @ 0x18016E260 (sub_18016E260.c)
 *     sub_18016E270 @ 0x18016E270 (sub_18016E270.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015E160(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 116));
}
