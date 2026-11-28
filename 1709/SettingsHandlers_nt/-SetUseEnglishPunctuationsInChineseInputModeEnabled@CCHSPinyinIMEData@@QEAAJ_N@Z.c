/*
 * XREFs of ?SetUseEnglishPunctuationsInChineseInputModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180131B28
 * Callers:
 *     ?SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117150 (-SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettin.c)
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x18012F3D0 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180136034 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetUseEnglishPunctuationsInChineseInputModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 80) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"UseEnglishPunctuationsInChineseInputMode",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 80) = a2;
  }
  return result;
}
