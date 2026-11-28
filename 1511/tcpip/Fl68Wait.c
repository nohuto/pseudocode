/*
 * XREFs of Fl68Wait @ 0x1C017DBA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01B6560 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B6560);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01B67C8 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B67C8);
    return FlpDereferenceDriver();
  }
  return result;
}
