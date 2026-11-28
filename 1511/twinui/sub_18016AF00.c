/*
 * XREFs of sub_18016AF00 @ 0x18016AF00
 * Callers:
 *     sub_18016AF10 @ 0x18016AF10 (sub_18016AF10.c)
 *     sub_18016AF20 @ 0x18016AF20 (sub_18016AF20.c)
 *     sub_18016AF30 @ 0x18016AF30 (sub_18016AF30.c)
 *     sub_18016AF40 @ 0x18016AF40 (sub_18016AF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016AF00(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 260));
}
