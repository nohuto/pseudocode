/*
 * XREFs of ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180102E30
 * Callers:
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E970 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E980 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003E990 (-GetRuntimeClassName@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::GetRuntimeClassName(
        SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CCHSPinyinIME_ExportSelfLearnedPhrases", 0x3Fu, a2);
}
