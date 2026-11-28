/*
 * XREFs of IsProcessorFeaturePresent @ 0x1800720D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)
{
  return RtlIsProcessorFeaturePresent(ProcessorFeature) != 0;
}
