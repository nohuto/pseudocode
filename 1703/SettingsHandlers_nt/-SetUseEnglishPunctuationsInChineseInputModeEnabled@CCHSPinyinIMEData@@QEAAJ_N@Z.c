/*
 * XREFs of ?SetUseEnglishPunctuationsInChineseInputModeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801061A4
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ @ 0x180103830 (-RestoreDefault@CCHSPinyinIMEData@@UEAAJXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C600 (-SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettin.c)
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010AF8C (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall CCHSPinyinIMEData::SetUseEnglishPunctuationsInChineseInputModeEnabled(CCHSPinyinIMEData *this, char a2)
{
  int result; // eax

  result = 0;
  if ( a2 != *((_BYTE *)this + 79) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"UseEnglishPunctuationsInChineseInputMode",
               a2);
    if ( result >= 0 )
      *((_BYTE *)this + 79) = a2;
  }
  return result;
}
