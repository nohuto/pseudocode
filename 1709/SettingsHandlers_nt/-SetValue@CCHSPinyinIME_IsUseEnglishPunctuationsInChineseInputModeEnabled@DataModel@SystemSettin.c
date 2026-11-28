/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsUseEnglishPunctuationsInChineseInputModeEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetUseEnglishPunctuationsInChineseInputModeEnabled(this[31], a2);
}
