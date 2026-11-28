/*
 * XREFs of Fl4lWait @ 0x1C0196980
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01DD1C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DD1C0);
    return FlpDereferenceDriver();
  }
  return result;
}
