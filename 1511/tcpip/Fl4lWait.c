/*
 * XREFs of Fl4lWait @ 0x1C017E850
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01B7160 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B7160);
    return FlpDereferenceDriver();
  }
  return result;
}
