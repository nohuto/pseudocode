/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C020D01C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0179E5C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1, 1);
}
