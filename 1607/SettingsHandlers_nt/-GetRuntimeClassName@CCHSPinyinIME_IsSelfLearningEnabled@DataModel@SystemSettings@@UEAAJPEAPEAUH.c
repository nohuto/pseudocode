/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FEA0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800417D0 (-GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800417E0 (-GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800417F0 (-GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsSelfLearningEnabled", 0x3Cu, a2);
}
