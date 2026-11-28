/*
 * XREFs of IsProcessorFeaturePresent @ 0x1800678C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsProcessorFeaturePresent(DWORD ProcessorFeature)
{
  return RtlIsProcessorFeaturePresent(ProcessorFeature) != 0;
}
