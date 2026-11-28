/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180107700
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C50 (-GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C60 (-GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C70 (-GetRuntimeClassName@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingRecognizeItalicsSupport",
           0x44u,
           a2);
}
