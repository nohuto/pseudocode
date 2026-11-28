/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     FlpValidateNetBufferListChain @ 0x1C0020860 (FlpValidateNetBufferListChain.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C004E530 (Ipv6pSendNeighborAdvertisement.c)
 *     UdpBeginDelivery @ 0x1C0076E9C (UdpBeginDelivery.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0078F04 (IN6ADDR_ISUNSPECIFIED.c)
 *     Ipv6pAddressInterface @ 0x1C0091020 (Ipv6pAddressInterface.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0156548 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     EQoSpPolicyParseIP @ 0x1C020A938 (EQoSpPolicyParseIP.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && !a->u.Word[7] )
  {
    return 1;
  }
  return result;
}
