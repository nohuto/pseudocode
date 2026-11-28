/*
 * XREFs of ?GetTrustLevel@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180042D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}
