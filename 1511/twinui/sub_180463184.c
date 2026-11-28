/*
 * XREFs of sub_180463184 @ 0x180463184
 * Callers:
 *     sub_1804670A8 @ 0x1804670A8 (sub_1804670A8.c)
 *     sub_180500494 @ 0x180500494 (sub_180500494.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_180463184(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, &stru_180623148, (LPVOID *)a2, 0);
}
