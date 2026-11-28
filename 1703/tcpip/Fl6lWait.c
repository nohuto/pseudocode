/*
 * XREFs of Fl6lWait @ 0x1C01969E0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01DD4D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DD4D0);
    return FlpDereferenceDriver();
  }
  return result;
}
