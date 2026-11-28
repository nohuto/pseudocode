/*
 * XREFs of FlRdmaWait @ 0x1C01972D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_1C01DD7E0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DD7E0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01DDA48 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01DDA48);
    return FlpDereferenceDriver();
  }
  return result;
}
