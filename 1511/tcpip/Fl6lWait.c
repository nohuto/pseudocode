/*
 * XREFs of Fl6lWait @ 0x1C017E890
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01B7470 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B7470);
    return FlpDereferenceDriver();
  }
  return result;
}
