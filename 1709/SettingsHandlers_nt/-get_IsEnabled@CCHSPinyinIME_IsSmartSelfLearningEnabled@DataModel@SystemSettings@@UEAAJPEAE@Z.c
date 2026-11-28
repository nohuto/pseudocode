/*
 * XREFs of ?get_IsEnabled@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180028530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::get_IsEnabled(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 31) + 140LL) == 0;
  return 0LL;
}
