/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7750
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DCA0 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DCB0 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DCC0 (-GetRuntimeClassName@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingCHStoCHTConversion", 0x3Fu, a2);
}
