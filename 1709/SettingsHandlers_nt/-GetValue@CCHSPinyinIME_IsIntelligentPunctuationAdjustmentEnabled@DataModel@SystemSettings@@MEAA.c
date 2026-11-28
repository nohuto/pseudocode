/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800123A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 152LL);
}
