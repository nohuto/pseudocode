/*
 * XREFs of ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801077E0
 * Callers:
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D70 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D80 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040D90 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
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
