/*
 * XREFs of Fl4tWait @ 0x1C018CD40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01C7B90 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C7B90);
    return FlpDereferenceDriver();
  }
  return result;
}
