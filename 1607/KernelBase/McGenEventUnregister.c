/*
 * XREFs of McGenEventUnregister @ 0x1800756C4
 * Callers:
 *     KernelBaseDllInitialize @ 0x18001C830 (KernelBaseDllInitialize.c)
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
