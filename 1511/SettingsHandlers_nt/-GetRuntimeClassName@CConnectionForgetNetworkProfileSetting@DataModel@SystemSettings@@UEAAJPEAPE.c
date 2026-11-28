/*
 * XREFs of ?GetRuntimeClassName@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800925D0
 * Callers:
 *     ?GetRuntimeClassName@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014B50 (-GetRuntimeClassName@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@WBA@EAAJPE.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionForgetNetworkProfileSetting", 0x3Fu, a2);
}
