/*
 * XREFs of Fl4lWait @ 0x1C018DEE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01C8190 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C8190);
    return FlpDereferenceDriver();
  }
  return result;
}
