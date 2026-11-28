/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1801A8430
 * Callers:
 *     ?_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z @ 0x180143154 (-_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x180143CC0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180431210 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(ElementHelpers *this)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage_0; // ax

  if ( (_DWORD)this == 1 )
  {
LABEL_8:
    LODWORD(this) = 8;
    return (unsigned int)this;
  }
  if ( (_DWORD)this != 2 )
  {
    if ( (_DWORD)this == 3 )
    {
      ThreadUILanguage_0 = GetThreadUILanguage_0();
      LODWORD(this) = 8 - ((unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0);
      return (unsigned int)this;
    }
    if ( (_DWORD)this == 4 )
    {
      v2 = GetThreadUILanguage_0();
      LODWORD(this) = ((unsigned int)IsBiDiLocale(v2) != 0) + 7;
      return (unsigned int)this;
    }
    if ( (_DWORD)this != 5 )
    {
      if ( (_DWORD)this != 6 )
        return (unsigned int)this;
      goto LABEL_8;
    }
  }
  LODWORD(this) = 7;
  return (unsigned int)this;
}
