/*
 * XREFs of Fl48Wait @ 0x1C017DC40
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C0178678 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01B6860 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B6860);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01B6AC8 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01B6AC8);
    return FlpDereferenceDriver();
  }
  return result;
}
