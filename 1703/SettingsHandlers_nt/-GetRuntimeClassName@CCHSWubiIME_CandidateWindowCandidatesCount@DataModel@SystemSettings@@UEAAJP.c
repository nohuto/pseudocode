/*
 * XREFs of ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801463E0
 * Callers:
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042CA0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBA@EA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042CB0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WBI@EA.c)
 *     ?GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180042CC0 (-GetRuntimeClassName@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@WCA@EA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSWubiIME_CandidateWindowCandidatesCount *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSWubiIME_CandidateWindowCandidatesCount", 0x43u, a2);
}
