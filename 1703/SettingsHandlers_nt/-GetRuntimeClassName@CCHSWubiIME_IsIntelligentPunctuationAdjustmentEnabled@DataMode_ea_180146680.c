/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146680
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043090 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSetti.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800430A0 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_1800430A0.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800430B0 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_1800430B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled",
           0x4Eu,
           a2);
}
