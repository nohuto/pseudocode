/*
 * XREFs of ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F9C10
 * Callers:
 *     ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418A0 (-GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBA@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418B0 (-GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WBI@EAAJPEAPEAUH.c)
 *     ?GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800418C0 (-GetRuntimeClassName@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@WCA@EAAJPEAPEAUH.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageKeyboardLayoutSelection", 0x39u, a2);
}
