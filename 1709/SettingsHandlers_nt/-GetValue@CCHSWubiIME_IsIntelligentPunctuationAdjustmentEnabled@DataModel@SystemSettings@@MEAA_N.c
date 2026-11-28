/*
 * XREFs of ?GetValue@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800122F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 77LL);
}
