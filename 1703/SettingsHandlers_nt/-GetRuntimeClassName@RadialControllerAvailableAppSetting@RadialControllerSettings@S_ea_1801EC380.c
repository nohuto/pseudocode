/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC380
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180046690 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800466A0 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_1800466A0.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800466B0 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_1800466B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppSetting", 0x3Cu, a2);
}
