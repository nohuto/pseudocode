/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C01FBB88
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetDestAddrFromSadbSa @ 0x1C01F68B4 (IPSecGetDestAddrFromSadbSa.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C01FBB40 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C01FBB64 (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

_BOOL8 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  size_t v6; // rdi
  size_t v7; // r8
  const void *v8; // rcx
  const void *v9; // rcx
  _BOOL8 result; // rax
  void *v11; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v12[16]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int *v13; // [rsp+A0h] [rbp+30h] BYREF
  void *Buf2; // [rsp+A8h] [rbp+38h] BYREF

  Buf2 = 0LL;
  v11 = 0LL;
  memset(v12, 0, sizeof(v12));
  v13 = (unsigned int *)(a3 + 940);
  v6 = 4LL;
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer((unsigned int *)(a3 + 940), a2, (__int64)v12, &Buf2);
  IPSecGetDestAddrFromSadbSa(a3, &v13);
  IPSecTunnelPopulateDestAddrIntoAddressBuffer(v13, a2, (__int64)v12, &v11);
  if ( a2 )
  {
    v7 = 16LL;
    v8 = (const void *)(a1 + 8);
  }
  else
  {
    v7 = 4LL;
    v8 = (const void *)(a1 + 12);
  }
  result = 0;
  if ( !memcmp(v8, Buf2, v7) )
  {
    if ( a2 )
    {
      v6 = 16LL;
      v9 = (const void *)(a1 + 24);
    }
    else
    {
      v9 = (const void *)(a1 + 16);
    }
    if ( !memcmp(v9, v11, v6) )
      return 1;
  }
  return result;
}
