/*
 * XREFs of IsValidSid @ 0x18005CDC0
 * Callers:
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD714 (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidSid(PSID pSid)
{
  if ( RtlValidSid(pSid) )
    return 1;
  RtlSetLastWin32Error(0x539u);
  return 0;
}
