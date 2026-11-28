/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801454D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(this[27], a2);
}
