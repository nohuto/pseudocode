/*
 * XREFs of Fl48Wait @ 0x1C01A6A60
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01EE7D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EE7D0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01EEA38 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EEA38);
    return FlpDereferenceDriver();
  }
  return result;
}
