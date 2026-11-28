/*
 * XREFs of sub_1804E3D38 @ 0x1804E3D38
 * Callers:
 *     sub_1804E3124 @ 0x1804E3124 (sub_1804E3124.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E3D38(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 6LL;
  v2 = v1 - 1;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( !v3 )
      return 3LL;
    if ( v3 != 1 )
      return 0LL;
  }
  return 4LL;
}
