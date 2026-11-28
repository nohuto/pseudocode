/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FB20
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041290 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800412A0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800412B0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@.c)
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
