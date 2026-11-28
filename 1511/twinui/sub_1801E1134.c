/*
 * XREFs of sub_1801E1134 @ 0x1801E1134
 * Callers:
 *     sub_18029C318 @ 0x18029C318 (sub_18029C318.c)
 *     sub_1802A4364 @ 0x1802A4364 (sub_1802A4364.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 */

__int64 __fastcall sub_1801E1134(__int64 *a1, __int64 *a2)
{
  sub_180119998(a2);
  return sub_1800B79AC(a1, &stru_18060EFC0, (LPVOID *)a2, 0);
}
