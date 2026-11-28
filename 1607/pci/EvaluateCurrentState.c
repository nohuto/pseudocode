/*
 * XREFs of EvaluateCurrentState @ 0x1C00182AC
 * Callers:
 *     ExpressAllocTphStEntries @ 0x1C00183C0 (ExpressAllocTphStEntries.c)
 * Callees:
 *     EvaluateFeature @ 0x1C0018350 (EvaluateFeature.c)
 */

_BOOL8 EvaluateCurrentState()
{
  EvaluateFeature(&g_Feature_3106299194_63641584_FeatureDescriptorDetails);
  return *(_DWORD *)g_Feature_3106299194_63641584_FeatureDescriptorDetails != 1;
}
