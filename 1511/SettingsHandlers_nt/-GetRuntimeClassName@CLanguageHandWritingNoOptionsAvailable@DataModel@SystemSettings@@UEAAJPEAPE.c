/*
 * XREFs of ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800FFF50
 * Callers:
 *     ?GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180015140 (-GetRuntimeClassName@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@WBA@EAAJPE.c)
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
