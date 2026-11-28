/*
 * XREFs of sub_180162390 @ 0x180162390
 * Callers:
 *     sub_180162380 @ 0x180162380 (sub_180162380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180162390(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
}
