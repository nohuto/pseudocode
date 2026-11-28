/*
 * XREFs of sub_18016E730 @ 0x18016E730
 * Callers:
 *     sub_1801701D0 @ 0x1801701D0 (sub_1801701D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016E730(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
}
