/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023E880
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043450 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@Sys.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043460 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_180043460.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180043470 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_180043470.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppsCollectionSetting",
           0x47u,
           a2);
}
