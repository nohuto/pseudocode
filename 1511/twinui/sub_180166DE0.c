/*
 * XREFs of sub_180166DE0 @ 0x180166DE0
 * Callers:
 *     sub_180167990 @ 0x180167990 (sub_180167990.c)
 *     sub_1801679A0 @ 0x1801679A0 (sub_1801679A0.c)
 *     sub_1801679B0 @ 0x1801679B0 (sub_1801679B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180166DE0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 228));
}
