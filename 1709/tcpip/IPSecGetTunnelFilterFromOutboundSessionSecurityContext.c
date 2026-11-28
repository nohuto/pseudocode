/*
 * XREFs of IPSecGetTunnelFilterFromOutboundSessionSecurityContext @ 0x1C02351CC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C0186F64 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetTunnelFilterFromOutboundSessionSecurityContext(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  *a2 = a1 + 528;
  result = a1 + 592;
  *a3 = a1 + 592;
  return result;
}
