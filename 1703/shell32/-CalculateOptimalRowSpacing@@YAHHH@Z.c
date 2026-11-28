/*
 * XREFs of ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1800C0354
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1803AD950 (-FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateOptimalRowSpacing(int a1, int a2)
{
  int v3; // edx
  int v4; // ecx
  int v5; // eax
  int v6; // r9d

  v3 = a1 % a2;
  v4 = a1 / a2;
  v5 = 0;
  v6 = (int)(float)((float)a2 * 0.30000001);
  if ( v3 > v6 )
  {
    if ( v4 <= 0 )
      v4 = 1;
    v5 = (v3 - v6) / v4;
  }
  return (unsigned int)(a2 + v5);
}
