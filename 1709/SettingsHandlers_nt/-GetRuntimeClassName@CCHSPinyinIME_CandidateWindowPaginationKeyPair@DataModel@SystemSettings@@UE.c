/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102A30
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E370 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E380 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@Syste_ea_18003E380.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E390 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowPaginationKeyPair *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowPaginationKeyPair",
           0x47u,
           a2);
}
