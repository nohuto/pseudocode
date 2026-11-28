/*
 * XREFs of Fl6lWait @ 0x1C018DF20
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01C84A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01C84A0);
    return FlpDereferenceDriver();
  }
  return result;
}
