/*
 * XREFs of McGenEventUnregister @ 0x1800817EC
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000BEC0 (KernelBaseDllInitialize.c)
 * Callees:
 *     <none>
 */

ULONG McGenEventUnregister()
{
  ULONG result; // eax

  if ( !Microsoft_Windows_Diagnosis_PCWHandle )
    return 0;
  result = EtwEventUnregister(Microsoft_Windows_Diagnosis_PCWHandle);
  Microsoft_Windows_Diagnosis_PCWHandle = 0LL;
  return result;
}
