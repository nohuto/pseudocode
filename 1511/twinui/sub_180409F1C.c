/*
 * XREFs of sub_180409F1C @ 0x180409F1C
 * Callers:
 *     sub_18041F180 @ 0x18041F180 (sub_18041F180.c)
 *     sub_1804213B8 @ 0x1804213B8 (sub_1804213B8.c)
 *     sub_1804214D8 @ 0x1804214D8 (sub_1804214D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_180409F1C(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, &stru_18061F928, (LPVOID *)a2, 0);
}
