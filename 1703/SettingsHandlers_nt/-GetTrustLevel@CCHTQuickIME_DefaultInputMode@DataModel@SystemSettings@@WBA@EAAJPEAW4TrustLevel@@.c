/*
 * XREFs of ?GetTrustLevel@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180045030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
