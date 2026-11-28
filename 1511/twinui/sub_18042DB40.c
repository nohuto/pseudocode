/*
 * XREFs of sub_18042DB40 @ 0x18042DB40
 * Callers:
 *     sub_18043029C @ 0x18043029C (sub_18043029C.c)
 *     sub_18043DBD0 @ 0x18043DBD0 (sub_18043DBD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_18042DB40(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, (const IID *)&xmmword_18061F270, (LPVOID *)a2, 0);
}
