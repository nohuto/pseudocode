/*
 * XREFs of ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180069C60
 * Callers:
 *     ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040300 (-GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040310 (-GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@.c)
 *     ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040320 (-GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CDisplayStringSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CDisplayStringSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CDisplayStringSetting", 0x2Eu, a2);
}
