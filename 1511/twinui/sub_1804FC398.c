/*
 * XREFs of sub_1804FC398 @ 0x1804FC398
 * Callers:
 *     sub_1804FC700 @ 0x1804FC700 (sub_1804FC700.c)
 *     sub_1804FCDD0 @ 0x1804FCDD0 (sub_1804FCDD0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_1804FC398(__int64 *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800B79AC(a1, (const IID *)&xmmword_1805F0A38, (LPVOID *)a2, 0);
}
