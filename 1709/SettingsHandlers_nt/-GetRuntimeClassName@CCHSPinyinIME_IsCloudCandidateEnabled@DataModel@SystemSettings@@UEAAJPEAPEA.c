/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102F30
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EAF0 (-GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EB00 (-GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003EB10 (-GetRuntimeClassName@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsCloudCandidateEnabled", 0x3Eu, a2);
}
