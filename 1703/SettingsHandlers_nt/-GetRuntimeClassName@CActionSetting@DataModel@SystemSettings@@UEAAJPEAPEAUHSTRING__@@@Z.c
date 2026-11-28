/*
 * XREFs of ?GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800611F0
 * Callers:
 *     ?GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800407F0 (-GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040800 (-GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180040810 (-GetRuntimeClassName@CActionSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CActionSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CActionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.CActionSetting", 0x27u, a2);
}
