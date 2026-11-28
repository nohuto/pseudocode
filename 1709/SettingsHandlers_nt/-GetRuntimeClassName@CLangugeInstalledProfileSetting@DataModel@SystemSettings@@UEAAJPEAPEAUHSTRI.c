/*
 * XREFs of ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D7870
 * Callers:
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DE20 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DE30 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003DE40 (-GetRuntimeClassName@CLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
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
