/*
 * XREFs of IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C01FBB64
 * Callers:
 *     IPSecSetUpSendDatagram @ 0x1C01FB7A8 (IPSecSetUpSendDatagram.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C01FBB88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecTunnelPopulateSrcAddrIntoAddressBuffer(unsigned int *a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  __int128 v5; // xmm0

  if ( a2 )
  {
    v5 = *(_OWORD *)a1;
    result = a3 + 4;
    *a4 = a3 + 4;
    *(_OWORD *)(a3 + 4) = v5;
  }
  else
  {
    result = _byteswap_ulong(*a1);
    *(_DWORD *)(a3 + 4) = result;
    *a4 = a3 + 4;
  }
  return result;
}
