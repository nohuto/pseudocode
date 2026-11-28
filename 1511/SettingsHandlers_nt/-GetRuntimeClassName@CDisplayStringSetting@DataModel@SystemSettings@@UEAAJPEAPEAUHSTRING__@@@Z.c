/*
 * XREFs of ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180034960
 * Callers:
 *     ?GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180014630 (-GetRuntimeClassName@CDisplayStringSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@.c)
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
