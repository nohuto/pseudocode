/*
 * XREFs of ?GetTrustLevel@CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180040600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsHalfWidthInputModeByDefaultEnabled::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 24),
           a2);
}
