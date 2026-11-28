/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801419C0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015450 (-GetRuntimeClassName@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@WB.c)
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
