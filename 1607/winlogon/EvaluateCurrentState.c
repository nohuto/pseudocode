/*
 * XREFs of EvaluateCurrentState @ 0x140065AE0
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140025D08 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiGenericRequest @ 0x140065F08 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x14006603C (WlSecureDesktopiReferencePendingRequest.c)
 * Callees:
 *     EvaluateFeature @ 0x140065B88 (EvaluateFeature.c)
 */

_BOOL8 EvaluateCurrentState()
{
  EvaluateFeature();
  return *(_DWORD *)g_Feature_2456532283_61981882_FeatureDescriptorDetails != 1;
}
