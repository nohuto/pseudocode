/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x180044C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}
