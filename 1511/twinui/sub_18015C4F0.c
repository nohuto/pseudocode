/*
 * XREFs of sub_18015C4F0 @ 0x18015C4F0
 * Callers:
 *     sub_180163670 @ 0x180163670 (sub_180163670.c)
 *     sub_180166830 @ 0x180166830 (sub_180166830.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015C4F0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
}
