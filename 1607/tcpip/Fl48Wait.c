/*
 * XREFs of Fl48Wait @ 0x1C018CC60
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01C7890 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C7890);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01C7AF8 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C7AF8);
    return FlpDereferenceDriver();
  }
  return result;
}
