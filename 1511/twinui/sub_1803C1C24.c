/*
 * XREFs of sub_1803C1C24 @ 0x1803C1C24
 * Callers:
 *     sub_1803B0D28 @ 0x1803B0D28 (sub_1803B0D28.c)
 *     sub_1803C1A34 @ 0x1803C1A34 (sub_1803C1A34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C1C24(int a1, int a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  v2 = 0;
  if ( a1 )
  {
    v3 = a1 - 2;
    if ( !v3 )
      return 4716;
    v4 = v3 - 1;
    if ( !v4 )
      return 4711;
    v5 = v4 - 1;
    if ( !v5 )
      return 4714;
    v6 = v5 - 1;
    if ( !v6 )
      return 4710;
    v7 = v6 - 1;
    if ( !v7 )
      return 4714;
    if ( v7 == 1 )
      return 4713;
  }
  else if ( (a2 & 0x40000) != 0 )
  {
    return 4720;
  }
  return v2;
}
