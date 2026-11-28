/*
 * XREFs of ?GetTrustLevel@CCHSWubiIME_CandidateWindowFontName@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180044790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_CandidateWindowFontName::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
           (SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *)(a1 - 16),
           a2);
}
