/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180145FE0
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800426A0 (-GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800426B0 (-GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800426C0 (-GetRuntimeClassName@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ImportSelfLearnedPhrases", 0x3Fu, a2);
}
