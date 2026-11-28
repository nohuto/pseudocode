/*
 * XREFs of IPSecSetOutboundContextBatchingEnabled @ 0x1C023533C
 * Callers:
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C018E16C (IPSecSetupTunnelSendInjectionContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetOutboundContextBatchingEnabled(_DWORD *a1)
{
  *a1 |= 0x8000000u;
}
