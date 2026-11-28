/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145AC0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041EF0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F00 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041F10 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowCandidatesCount *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowCandidatesCount",
           0x45u,
           a2);
}
