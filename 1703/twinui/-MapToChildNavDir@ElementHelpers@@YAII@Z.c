/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800FCA18
 * Callers:
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800DABC0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18032E350 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(unsigned int navDir)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage_0; // ax

  if ( navDir == 1 )
    return 8;
  if ( navDir != 2 )
  {
    if ( navDir == 3 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      return 8 - (unsigned int)((unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0);
    }
    if ( navDir == 4 )
    {
      v2 = GetThreadUILanguage_0();
      return (unsigned int)((unsigned int)IsBiDiLocale(v2) != 0) + 7;
    }
    if ( navDir != 5 )
    {
      if ( navDir != 6 )
        return navDir;
      return 8;
    }
  }
  return 7;
}
