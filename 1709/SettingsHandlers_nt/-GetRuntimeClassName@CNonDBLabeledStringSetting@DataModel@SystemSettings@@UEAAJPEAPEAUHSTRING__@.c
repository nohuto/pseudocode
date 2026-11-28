/*
 * XREFs of ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A5910
 * Callers:
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003D5E0 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003D5F0 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING.c)
 *     ?GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18003D600 (-GetRuntimeClassName@CNonDBLabeledStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CNonDBLabeledStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CNonDBLabeledStringSetting", 0x33u, a2);
}
