/*
 * XREFs of Fl4tWait @ 0x1C01955F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01DCBC0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DCBC0);
    return FlpDereferenceDriver();
  }
  return result;
}
