/*
 * XREFs of McGenEventUnregister @ 0x180072DA4
 * Callers:
 *     KernelBaseDllInitialize @ 0x18002BA70 (KernelBaseDllInitialize.c)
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
