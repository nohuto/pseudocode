/*
 * XREFs of ?GetTrustLevel@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x1800413A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
