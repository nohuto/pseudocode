/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180141A00
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015470 (-GetRuntimeClassName@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPE.c)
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
