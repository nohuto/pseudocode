/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180146060
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042760 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042770 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@Syste_ea_180042770.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042780 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WC.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_IsDynamicCandidateRankingEnabled",
           0x47u,
           a2);
}
