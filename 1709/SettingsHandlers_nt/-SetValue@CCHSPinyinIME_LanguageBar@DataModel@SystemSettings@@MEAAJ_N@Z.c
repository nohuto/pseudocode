/*
 * XREFs of ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::SetValue(CCHSIMEDataBase **this, bool a2)
{
  return CCHSIMEDataBase::SetLanguageBarEnabled(this[31], a2);
}
