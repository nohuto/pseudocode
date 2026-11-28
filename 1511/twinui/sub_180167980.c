/*
 * XREFs of sub_180167980 @ 0x180167980
 * Callers:
 *     sub_180167270 @ 0x180167270 (sub_180167270.c)
 *     sub_180167280 @ 0x180167280 (sub_180167280.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180167980(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 204));
}
