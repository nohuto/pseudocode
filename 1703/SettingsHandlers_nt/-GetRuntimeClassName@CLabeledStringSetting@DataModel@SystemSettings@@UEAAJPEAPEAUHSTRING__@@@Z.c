/*
 * XREFs of ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800891B0
 * Callers:
 *     ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040E40 (-GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040E50 (-GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040E60 (-GetRuntimeClassName@CLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CLabeledStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CLabeledStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CLabeledStringSetting", 0x2Eu, a2);
}
