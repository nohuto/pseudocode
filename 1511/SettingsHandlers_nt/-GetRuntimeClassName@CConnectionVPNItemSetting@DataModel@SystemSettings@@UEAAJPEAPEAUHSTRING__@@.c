/*
 * XREFs of ?GetRuntimeClassName@CConnectionVPNItemSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180066FB0
 * Callers:
 *     ?GetRuntimeClassName@CConnectionVPNItemSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014900 (-GetRuntimeClassName@CConnectionVPNItemSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING_.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CConnectionVPNItemSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CConnectionVPNItemSetting", 0x32u, a2);
}
