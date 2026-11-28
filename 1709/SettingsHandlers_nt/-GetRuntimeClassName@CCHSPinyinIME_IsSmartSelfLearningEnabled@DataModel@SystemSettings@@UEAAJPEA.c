/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180028450
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ED60 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJ.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ED70 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJ.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003ED80 (-GetRuntimeClassName@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsSmartSelfLearningEnabled", 0x41u, a2);
}
