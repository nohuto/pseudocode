/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180040F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
