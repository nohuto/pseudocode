/*
 * XREFs of IPSecDestroyOutboundSessionContext @ 0x1C01FBEE8
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C016CFCC (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecDestroyOutboundSessionContext(_SLIST_ENTRY *a1)
{
  return IPSecDestroyOutboundSessionContextEx(a1, 1);
}
