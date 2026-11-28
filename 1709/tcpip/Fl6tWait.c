/*
 * XREFs of Fl6tWait @ 0x1C01A6CF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01EF1A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EF1A0);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
