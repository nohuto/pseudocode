/*
 * XREFs of sub_180388D90 @ 0x180388D90
 * Callers:
 *     sub_180388770 @ 0x180388770 (sub_180388770.c)
 *     sub_180388860 @ 0x180388860 (sub_180388860.c)
 *     sub_180388950 @ 0x180388950 (sub_180388950.c)
 *     sub_180388A40 @ 0x180388A40 (sub_180388A40.c)
 *     sub_180388B20 @ 0x180388B20 (sub_180388B20.c)
 *     sub_180388BD0 @ 0x180388BD0 (sub_180388BD0.c)
 *     sub_180388CA0 @ 0x180388CA0 (sub_180388CA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180388D90(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v7; // r8d
  int v8; // r8d

  if ( !a2 )
  {
    v7 = a3 - 3;
    if ( !v7 )
      return 268435458LL;
    v8 = v7 - 2;
    if ( !v8 )
      return 268435457LL;
    if ( v8 != 1 )
      return 0x10000000LL;
    return 268435454LL;
  }
  if ( !a3 )
    return 268435454LL;
  v3 = a3 - 1;
  if ( !v3 )
    return 0x10000000LL;
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      return 268435453LL;
    if ( v5 != 1 )
      return 0x10000000LL;
  }
  return 0xFFFFFFFLL;
}
