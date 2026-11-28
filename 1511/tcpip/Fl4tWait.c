/*
 * XREFs of Fl4tWait @ 0x1C017DCF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01B6B60 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B6B60);
    return FlpDereferenceDriver();
  }
  return result;
}
