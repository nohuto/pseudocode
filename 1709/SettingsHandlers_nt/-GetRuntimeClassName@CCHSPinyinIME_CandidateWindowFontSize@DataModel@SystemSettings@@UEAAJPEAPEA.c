/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102A10
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E340 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E350 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E360 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontSize@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontSize *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowFontSize", 0x3Eu, a2);
}
