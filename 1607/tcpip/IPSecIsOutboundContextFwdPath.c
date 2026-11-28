/*
 * XREFs of IPSecIsOutboundContextFwdPath @ 0x1C020D08C
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsOutboundContextFwdPath(_DWORD *a1)
{
  return *a1 & 0x80000;
}
