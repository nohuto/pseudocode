/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801454F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010FBA0 (-SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  CCHSPinyinIMEData::SetSelfLearningBackUpEnabled(this[27], a2);
  return CCHSPinyinIMEData::SetSelfLearningEnabled(this[27], a2);
}
