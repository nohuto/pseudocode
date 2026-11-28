/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800E7710
 * Callers:
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D1490 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180301A40 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(unsigned int navDir)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage; // ax

  if ( navDir == 1 )
    return 8;
  if ( navDir != 2 )
  {
    if ( navDir == 3 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      return 8 - (unsigned int)((unsigned int)IsBiDiLocale(ThreadUILanguage) != 0);
    }
    if ( navDir == 4 )
    {
      v2 = GetThreadUILanguage();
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
