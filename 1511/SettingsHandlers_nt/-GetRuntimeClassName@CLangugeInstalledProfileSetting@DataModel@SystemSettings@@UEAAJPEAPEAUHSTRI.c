/*
 * XREFs of ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180100050
 * Callers:
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800151B0 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLangugeInstalledProfileSetting", 0x38u, a2);
}
