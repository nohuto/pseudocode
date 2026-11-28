/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C02216DC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C017B264 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
