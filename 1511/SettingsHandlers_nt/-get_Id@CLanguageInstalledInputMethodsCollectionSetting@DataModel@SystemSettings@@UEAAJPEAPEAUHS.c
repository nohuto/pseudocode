/*
 * XREFs of ?get_Id@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180104F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::get_Id(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_180293E70, 0x2Du, a2);
}
