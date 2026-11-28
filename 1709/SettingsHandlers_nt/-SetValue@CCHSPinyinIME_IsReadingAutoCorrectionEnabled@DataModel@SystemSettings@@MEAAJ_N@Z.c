/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801170F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(this[31], a2);
}
