/*
 * XREFs of sub_1800D4F80 @ 0x1800D4F80
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 */

__int64 __fastcall sub_1800D4F80(__int64 a1, __int64 *a2)
{
  sub_1800B55AC((__int64 *)(a1 + 24), *a2);
  sub_1800B55AC((__int64 *)(a1 + 32), a2[1]);
  return 0LL;
}
