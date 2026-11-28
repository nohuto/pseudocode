/*
 * XREFs of IPSecGetFilterIdFromOutboundSessionSecurityCOntext @ 0x1C022163C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetFilterIdFromOutboundSessionSecurityCOntext(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 72);
  *a2 = result;
  return result;
}
