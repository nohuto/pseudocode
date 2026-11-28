/*
 * XREFs of sub_1800379AC @ 0x1800379AC
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 *     sub_1803FD430 @ 0x1803FD430 (sub_1803FD430.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800379AC(_DWORD *a1)
{
  return (a1[81] + a1[14] - 2 * a1[97] - a1[12])
       / (unsigned int)(a1[81] + MulDiv(a1[80], a1[62] - a1[60], a1[63] - a1[61]));
}
