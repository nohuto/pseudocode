/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801076E0
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C20 (-GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBA@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C30 (-GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBI@EAAJPE.c)
 *     ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040C40 (-GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WCA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageHandWritingNoOptionsAvailable", 0x3Fu, a2);
}
