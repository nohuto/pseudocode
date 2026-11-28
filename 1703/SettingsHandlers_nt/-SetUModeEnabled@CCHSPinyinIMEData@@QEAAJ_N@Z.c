/*
 * XREFs of ?SetUModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180106160
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C5F0 (-SetValue@CCHSPinyinIME_IsUModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetUModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 151) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableUMode", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 151) = a2;
  }
  return result;
}
