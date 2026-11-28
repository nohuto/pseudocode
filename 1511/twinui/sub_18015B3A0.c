/*
 * XREFs of sub_18015B3A0 @ 0x18015B3A0
 * Callers:
 *     sub_18015B3B0 @ 0x18015B3B0 (sub_18015B3B0.c)
 *     sub_180162930 @ 0x180162930 (sub_180162930.c)
 *     sub_180162940 @ 0x180162940 (sub_180162940.c)
 *     sub_180165F10 @ 0x180165F10 (sub_180165F10.c)
 *     sub_180165F20 @ 0x180165F20 (sub_180165F20.c)
 *     sub_180165F30 @ 0x180165F30 (sub_180165F30.c)
 *     sub_18016F880 @ 0x18016F880 (sub_18016F880.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015B3A0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 68));
}
