/*
 * XREFs of ?GetTrustLevel@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800409D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}
