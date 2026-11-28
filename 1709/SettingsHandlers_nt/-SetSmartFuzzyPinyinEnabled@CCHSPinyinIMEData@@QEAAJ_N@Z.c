/*
 * XREFs of ?SetSmartFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801318B4
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117110 (-SetValue@CCHSPinyinIME_IsSmartFuzzyPinyinEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetSmartFuzzyPinyinEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 82) )
  {
    result = _SetBoolValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", L"EnableSmartFuzzyPinyin", a2);
    if ( result >= 0 )
      *((_BYTE *)this + 82) = a2;
  }
  return result;
}
