/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180103570
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F480 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSetti.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F490 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_18003F490.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003F4A0 (-GetRuntimeClassName@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataMode_ea_18003F4A0.c)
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
