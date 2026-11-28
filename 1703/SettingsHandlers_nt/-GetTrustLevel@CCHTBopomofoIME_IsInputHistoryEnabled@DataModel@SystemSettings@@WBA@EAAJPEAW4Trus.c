/*
 * XREFs of ?GetTrustLevel@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180044E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
