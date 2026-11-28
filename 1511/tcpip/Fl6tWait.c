/*
 * XREFs of Fl6tWait @ 0x1C017DE80
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01B6E60 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B6E60);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01B70C8 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B70C8);
    return FlpDereferenceDriver();
  }
  return result;
}
