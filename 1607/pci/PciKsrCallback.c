/*
 * XREFs of PciKsrCallback @ 0x1C0017350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciKsrCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( Argument1 )
  {
    if ( Argument1 == (PVOID)1 )
      PciKSRInProgress = 0;
  }
  else
  {
    PciKSRInProgress = 1;
  }
}
