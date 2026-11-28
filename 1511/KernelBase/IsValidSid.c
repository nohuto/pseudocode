/*
 * XREFs of IsValidSid @ 0x180057BC0
 * Callers:
 *     ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800BD17C (-SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AN.c)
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
