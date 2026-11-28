/*
 * XREFs of Fl68Wait @ 0x1C0195440
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01DC5C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DC5C0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01DC828 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DC828);
    return FlpDereferenceDriver();
  }
  return result;
}
