/*
 * XREFs of sub_180040D60 @ 0x180040D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180040D60(__int64 a1, struct IEnumCbsUpdate *a2, int *a3)
{
  return SystemSettings::OptionalFeatures::CCbsConUIHandler::Initiate(
           (SystemSettings::OptionalFeatures::CCbsConUIHandler *)(a1 - 16),
           a2,
           a3);
}
