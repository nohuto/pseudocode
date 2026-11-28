/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C022162C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C017FCC0 (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1, 1);
}
