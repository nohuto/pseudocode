/*
 * XREFs of sub_1805C5E2C @ 0x1805C5E2C
 * Callers:
 *     sub_1805B4DA0 @ 0x1805B4DA0 (sub_1805B4DA0.c)
 *     sub_1805B93A0 @ 0x1805B93A0 (sub_1805B93A0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1805C5E2C(_DWORD *a1, _DWORD *a2)
{
  return *a2 >= a1[2] && a2[1] <= a1[3] || *a2 >= a1[4] && a2[1] <= a1[5];
}
