/*
 * XREFs of IsProcessorFeaturePresent_0 @ 0x180051CE2
 * Callers:
 *     __report_gsfailure @ 0x180050670 (__report_gsfailure.c)
 *     __scrt_fastfail @ 0x1800511B0 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall IsProcessorFeaturePresent_0(DWORD ProcessorFeature)
{
  return IsProcessorFeaturePresent(ProcessorFeature);
}
