/*
 * XREFs of Fl48Wait @ 0x1C0195500
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01DC8C0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DC8C0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01DCB28 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DCB28);
    return FlpDereferenceDriver();
  }
  return result;
}
