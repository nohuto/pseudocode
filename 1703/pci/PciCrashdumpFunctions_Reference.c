/*
 * XREFs of PciCrashdumpFunctions_Reference @ 0x1C0001840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void PciCrashdumpFunctions_Reference()
{
  _InterlockedIncrement(&PciCrashdumpFunctionsReferenceCount);
}
