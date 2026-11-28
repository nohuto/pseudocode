/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180028470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 146LL);
}
