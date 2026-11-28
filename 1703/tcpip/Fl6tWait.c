/*
 * XREFs of Fl6tWait @ 0x1C01957B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01DCEC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DCEC0);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    return FlpDereferenceDriver();
  }
  return result;
}
