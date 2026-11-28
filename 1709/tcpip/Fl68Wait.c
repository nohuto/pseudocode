/*
 * XREFs of Fl68Wait @ 0x1C01A6990
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01EE4D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EE4D0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01EE738 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EE738);
    return FlpDereferenceDriver();
  }
  return result;
}
