/*
 * XREFs of ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18013AF20
 * Callers:
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AC0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AD0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRIN.c)
 *     ?GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180041AE0 (-GetRuntimeClassName@CLanguagePackInstallSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRIN.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLanguagePackInstallSetting", 0x34u, a2);
}
