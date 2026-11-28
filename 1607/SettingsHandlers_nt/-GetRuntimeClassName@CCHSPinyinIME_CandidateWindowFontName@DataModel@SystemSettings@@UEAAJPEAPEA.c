/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FB40
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800412C0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800412D0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800412E0 (-GetRuntimeClassName@CCHSPinyinIME_CandidateWindowFontName@DataModel@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_CandidateWindowFontName *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_CandidateWindowFontName", 0x3Eu, a2);
}
