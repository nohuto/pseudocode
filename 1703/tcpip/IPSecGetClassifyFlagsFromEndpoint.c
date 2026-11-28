/*
 * XREFs of IPSecGetClassifyFlagsFromEndpoint @ 0x1C021FC70
 * Callers:
 *     IPSecDetermineSaMatchOutbound @ 0x1C007958C (IPSecDetermineSaMatchOutbound.c)
 *     IPSecInitiateTransportKeying @ 0x1C017B0AC (IPSecInitiateTransportKeying.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017FA3C (IPSecDetermineSaMatchInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetClassifyFlagsFromEndpoint(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 168);
    if ( (v2 & 0x1000000) != 0 || (v2 & 0x4000000) != 0 )
      return 0x8000LL;
  }
  return result;
}
