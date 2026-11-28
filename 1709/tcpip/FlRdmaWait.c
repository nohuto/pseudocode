/*
 * XREFs of FlRdmaWait @ 0x1C01A86B0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C019F290 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01EEAD0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EEAD0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01EED38 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01EED38);
    return FlpDereferenceDriver();
  }
  return result;
}
