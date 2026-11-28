/*
 * XREFs of sub_18043ECA4 @ 0x18043ECA4
 * Callers:
 *     sub_18043DA84 @ 0x18043DA84 (sub_18043DA84.c)
 *     sub_180440370 @ 0x180440370 (sub_180440370.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_18043ECA4(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, (const IID *)&xmmword_180623138, (LPVOID *)a2, 0);
}
