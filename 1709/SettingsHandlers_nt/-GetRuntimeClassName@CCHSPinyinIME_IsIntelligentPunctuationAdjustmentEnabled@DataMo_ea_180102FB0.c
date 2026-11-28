/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102FB0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EBB0 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSet.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EBC0 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_18003EBC0.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EBD0 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_18003EBD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled",
           0x50u,
           a2);
}
