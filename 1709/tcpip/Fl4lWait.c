/*
 * XREFs of Fl4lWait @ 0x1C01A7D40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01EF4A0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EF4A0);
    return FlpDereferenceDriver();
  }
  return result;
}
