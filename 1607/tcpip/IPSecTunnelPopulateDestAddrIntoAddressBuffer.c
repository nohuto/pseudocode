/*
 * XREFs of IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C020CC78
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C020C8E0 (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C020CCC0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTunnelPopulateDestAddrIntoAddressBuffer(unsigned int *a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int128 v5; // xmm0

  if ( a2 )
  {
    v5 = *(_OWORD *)a1;
    result = a3 + 20;
    *a4 = a3 + 20;
    *(_OWORD *)(a3 + 20) = v5;
  }
  else
  {
    result = _byteswap_ulong(*a1);
    *(_DWORD *)(a3 + 8) = result;
    *a4 = a3 + 8;
  }
  return result;
}
