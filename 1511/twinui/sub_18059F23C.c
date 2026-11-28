/*
 * XREFs of sub_18059F23C @ 0x18059F23C
 * Callers:
 *     sub_18059EFC8 @ 0x18059EFC8 (sub_18059EFC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18059F23C(int a1, int a2, int a3)
{
  int v3; // ecx
  int v4; // r8d

  v3 = a2 * a1;
  if ( v3 > 2048 )
    v3 = a2 * (2048 / a2);
  v4 = a3 * ((v3 + a3 - 1) / a3);
  if ( v4 <= v3 || v4 > 2048 || v4 >= v3 + v3 / 40 )
    return (unsigned int)v3;
  return (unsigned int)v4;
}
