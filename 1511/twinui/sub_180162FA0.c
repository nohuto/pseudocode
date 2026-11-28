/*
 * XREFs of sub_180162FA0 @ 0x180162FA0
 * Callers:
 *     sub_18015A9F0 @ 0x18015A9F0 (sub_18015A9F0.c)
 *     sub_18015AA00 @ 0x18015AA00 (sub_18015AA00.c)
 *     sub_180162550 @ 0x180162550 (sub_180162550.c)
 *     sub_180162A20 @ 0x180162A20 (sub_180162A20.c)
 *     sub_180162A30 @ 0x180162A30 (sub_180162A30.c)
 *     sub_180162FB0 @ 0x180162FB0 (sub_180162FB0.c)
 *     sub_180162FC0 @ 0x180162FC0 (sub_180162FC0.c)
 *     sub_180162FD0 @ 0x180162FD0 (sub_180162FD0.c)
 *     sub_180166E60 @ 0x180166E60 (sub_180166E60.c)
 *     sub_18016E420 @ 0x18016E420 (sub_18016E420.c)
 *     sub_18016EBB0 @ 0x18016EBB0 (sub_18016EBB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180162FA0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 100));
}
