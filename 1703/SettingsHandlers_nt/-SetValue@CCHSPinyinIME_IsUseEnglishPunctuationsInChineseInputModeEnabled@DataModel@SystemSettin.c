/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetUseEnglishPunctuationsInChineseInputModeEnabled(this[29], a2);
}
