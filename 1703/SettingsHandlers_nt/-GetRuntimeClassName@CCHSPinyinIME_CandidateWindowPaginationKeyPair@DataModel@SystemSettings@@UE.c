/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145B20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F80 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WB.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F90 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@Syste_ea_180041F90.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041FA0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowPaginationKeyPair@DataModel@SystemSettings@@WC.c)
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
