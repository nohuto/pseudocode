/*
 * XREFs of FlRdmaWait @ 0x1C017F100
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01B7780 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B7780);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
