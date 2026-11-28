/*
 * XREFs of ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x1803AE2B8
 * Callers:
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x1803AD890 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1803AD950 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSmallestSpacingMaxBound(const int *a1, int a2, int a3)
{
  __int64 v3; // r11
  int i; // r9d
  int v6; // ecx
  int v7; // eax
  int v8; // eax

  v3 = 0LL;
  for ( i = 2 * a3; v3 < a2; i = v8 )
  {
    v6 = a1[v3] / a3;
    v7 = a1[v3] % a3;
    if ( v6 <= 0 )
      v6 = 1;
    ++v3;
    v8 = a3 + v7 / v6;
    if ( v8 >= i )
      v8 = i;
  }
  return (unsigned int)i;
}
