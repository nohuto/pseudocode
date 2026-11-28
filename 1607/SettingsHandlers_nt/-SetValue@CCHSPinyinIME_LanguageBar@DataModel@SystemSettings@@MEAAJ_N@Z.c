/*
 * XREFs of ?SetValue@CCHSPinyinIME_LanguageBar@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_LanguageBar::SetValue(CCHSIMEDataBase **this, char a2)
{
  return CCHSIMEDataBase::SetLanguageBarEnabled(this[29], a2);
}
