/*
 * XREFs of FlRdmaWait @ 0x1C018E790
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01C87B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C87B0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01C8A18 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C8A18);
    return FlpDereferenceDriver();
  }
  return result;
}
