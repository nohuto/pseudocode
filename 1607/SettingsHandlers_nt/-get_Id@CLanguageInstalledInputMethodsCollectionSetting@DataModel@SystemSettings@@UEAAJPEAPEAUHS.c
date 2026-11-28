/*
 * XREFs of ?get_Id@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010CD70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::get_Id(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)&stru_180346DC0, 0x2Du, a2);
}
