/*
 * XREFs of sub_180096DC0 @ 0x180096DC0
 * Callers:
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_18012B904 @ 0x18012B904 (sub_18012B904.c)
 *     sub_1801602F0 @ 0x1801602F0 (sub_1801602F0.c)
 *     sub_180160300 @ 0x180160300 (sub_180160300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180096DC0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 572));
}
