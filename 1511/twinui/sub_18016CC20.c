/*
 * XREFs of sub_18016CC20 @ 0x18016CC20
 * Callers:
 *     sub_18015C6B0 @ 0x18015C6B0 (sub_18015C6B0.c)
 *     sub_180160440 @ 0x180160440 (sub_180160440.c)
 *     sub_180161E50 @ 0x180161E50 (sub_180161E50.c)
 *     sub_180161E60 @ 0x180161E60 (sub_180161E60.c)
 *     sub_1801623F0 @ 0x1801623F0 (sub_1801623F0.c)
 *     sub_180162400 @ 0x180162400 (sub_180162400.c)
 *     sub_180162410 @ 0x180162410 (sub_180162410.c)
 *     sub_180162DC0 @ 0x180162DC0 (sub_180162DC0.c)
 *     sub_180167B80 @ 0x180167B80 (sub_180167B80.c)
 *     sub_180167C00 @ 0x180167C00 (sub_180167C00.c)
 *     sub_180167C10 @ 0x180167C10 (sub_180167C10.c)
 *     sub_180167C20 @ 0x180167C20 (sub_180167C20.c)
 *     sub_18016D090 @ 0x18016D090 (sub_18016D090.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016CC20(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 124));
}
