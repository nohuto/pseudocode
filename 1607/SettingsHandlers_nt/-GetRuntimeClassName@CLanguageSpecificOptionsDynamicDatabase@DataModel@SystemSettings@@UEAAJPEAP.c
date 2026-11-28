/*
 * XREFs of ?GetRuntimeClassName@CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180107780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguageSpecificOptionsDynamicDatabase", 0x40u, a2);
}
