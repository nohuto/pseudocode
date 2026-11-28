/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C0235018
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018E16C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1);
}
