/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801460C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800427F0 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSet.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042800 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_180042800.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042810 (-GetRuntimeClassName@CCHSPinyinIME_IsIntelligentPunctuationAdjustmentEnabled@DataMo_ea_180042810.c)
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
