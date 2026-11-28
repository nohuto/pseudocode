/*
 * XREFs of Fl6lWait @ 0x1C01A7DA0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01EF7B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EF7B0);
    return FlpDereferenceDriver();
  }
  return result;
}
