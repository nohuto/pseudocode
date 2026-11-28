/*
 * XREFs of sub_180560A68 @ 0x180560A68
 * Callers:
 *     sub_180508AA0 @ 0x180508AA0 (sub_180508AA0.c)
 *     sub_18050E280 @ 0x18050E280 (sub_18050E280.c)
 *     sub_18059A2E0 @ 0x18059A2E0 (sub_18059A2E0.c)
 *     sub_18059A9E0 @ 0x18059A9E0 (sub_18059A9E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180560A68(_DWORD *a1)
{
  return sub_180560A9C(__PAIR64__(a1[3] - a1[1], a1[2] - *a1), (unsigned int)a1[4]);
}
