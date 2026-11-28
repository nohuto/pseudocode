/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0234CA8
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01888E8 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0234C58 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C0234C80 (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

_BOOL8 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rcx
  _BYTE v11[88]; // [rsp+20h] [rbp-58h] BYREF
  void *Buf2; // [rsp+90h] [rbp+18h] BYREF
  void *v13; // [rsp+98h] [rbp+20h] BYREF

  Buf2 = 0LL;
  v13 = 0LL;
  memset(v11, 0, 0x40uLL);
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer((unsigned int *)(a3 + 1012), a2, (__int64)v11, &Buf2);
  v6 = 1016LL;
  v7 = 4;
  if ( *(_DWORD *)(a3 + 120) != 4 )
    v6 = 1028LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer((unsigned int *)(a3 + v6), a2, (__int64)v11, &v13);
  v8 = 16LL;
  v9 = 12LL;
  if ( a2 )
  {
    v7 = 16;
    v9 = 8LL;
  }
  if ( memcmp((const void *)(a1 + v9), Buf2, v7) )
    return 0LL;
  if ( a2 )
    v8 = 24LL;
  return !memcmp((const void *)(v8 + a1), v13, v7);
}
