/*
 * XREFs of sub_180205594 @ 0x180205594
 * Callers:
 *     sub_1802057F0 @ 0x1802057F0 (sub_1802057F0.c)
 *     sub_180205970 @ 0x180205970 (sub_180205970.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_180205594(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, &stru_1806A9F88, (LPVOID *)a2, 1);
}
