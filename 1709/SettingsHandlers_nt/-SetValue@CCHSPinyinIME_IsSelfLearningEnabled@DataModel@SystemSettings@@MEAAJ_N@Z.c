/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180117100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetSelfLearningEnabled(this[31], a2);
}
