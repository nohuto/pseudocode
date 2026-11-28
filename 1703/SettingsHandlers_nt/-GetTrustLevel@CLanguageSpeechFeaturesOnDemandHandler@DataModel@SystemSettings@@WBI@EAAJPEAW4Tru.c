/*
 * XREFs of ?GetTrustLevel@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x180045780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 24),
           a2);
}
