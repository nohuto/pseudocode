/*
 * XREFs of Fl4tWait @ 0x1C01A6B30
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01EEEA0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EEEA0);
    return FlpDereferenceDriver();
  }
  return result;
}
