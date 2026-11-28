/*
 * XREFs of ?GetTrustLevel@ThemePreviewItem@Personalization@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800458F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetTrustLevel(__int64 a1, enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 32),
           a2);
}
