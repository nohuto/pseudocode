/*
 * XREFs of ?SetUModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180131AE4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117140 (-SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetUModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 156) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableUMode", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 156) = a2;
  }
  return result;
}
