/*
 * XREFs of ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1804CB608
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804CCA30 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x1804CD684 (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x1804CB2E0 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*a1 || (int)GetGraphicFileIndexAux(a1, (LPCWSTR *)&off_1806A0A10, 6u) >= 0 )
    return 1;
  return v1;
}
