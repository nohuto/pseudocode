/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetIntelligentPunctuationAdjustmentEnabled(this[29], a2);
}
