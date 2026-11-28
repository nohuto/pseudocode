/*
 * XREFs of Fl68Wait @ 0x1C018CBC0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01C7590 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C7590);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01C77F8 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C77F8);
    return FlpDereferenceDriver();
  }
  return result;
}
