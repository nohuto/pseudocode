/*
 * XREFs of sub_180166810 @ 0x180166810
 * Callers:
 *     sub_180166780 @ 0x180166780 (sub_180166780.c)
 *     sub_1801694E0 @ 0x1801694E0 (sub_1801694E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180166810(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
}
